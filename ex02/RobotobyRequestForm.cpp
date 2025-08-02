/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotobyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 19:48:30 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/28 20:38:58 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotobyRequestForm.hpp"

RobotobyRequestForm::RobotobyRequestForm(std::string target) : AForm("Robotoby Request", 72, 45)
{
	this->_target = target;
	std::cout << this->getName() << " RobotobyRequestFormparameterized constructor called" << std::endl;
}

RobotobyRequestForm::RobotobyRequestForm(RobotobyRequestForm &src) : AForm(src.getName(), src.getSignGrade(), src.getExecuteGrade())
{
	this->_target = src._target;
	std::cout << this->getName() << " RobotobyRequestForm copy constructor called" << std::endl;
}
RobotobyRequestForm& RobotobyRequestForm::operator=(RobotobyRequestForm &src)
{
	if(this == &src)
	{
		std::cout << "Can't do this" << std::endl;
	}
	return *this;
}
RobotobyRequestForm::~RobotobyRequestForm()
{
	std::cout << this->getName() << " RobotobyRequestForm destructor called" << std::endl;
}

void RobotobyRequestForm::execute(Bureaucrat const & executor) const
{
	if(this->getSignatureStatus() == false)
		throw AForm::FormNotSignedException();
	if(executor.getGrade() > this->getExecuteGrade())
		throw AForm::GradeTooLowException();
	std::cout << "Drilling noise\n";
	std::cout << this->_target << " has been robotomizedsuccessfully 50\% of the time" << std::endl;
}
