/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 20:39:16 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/28 20:39:57 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("Presidential Pardon", 25, 5)
{
	this->_target = target;
	std::cout << this->getName() << " PresidentialPardonForm parameterized constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm &src) : AForm(src.getName(), src.getSignGrade(), src.getExecuteGrade())
{
	this->_target = src._target;
	std::cout << this->getName() << " PresidentialPardonForm copy constructor called" << std::endl;
}
PresidentialPardonForm& PresidentialPardonForm::operator=(PresidentialPardonForm &src)
{
	if(this == &src)
	{
		std::cout << "Can't do this" << std::endl;
	}
	return *this;
}
PresidentialPardonForm::~PresidentialPardonForm()
{
	std::cout << this->getName() << " PresidentialPardonForm destructor called" << std::endl;
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	if(this->getSignatureStatus() == false)
		throw AForm::FormNotSignedException();
	if(executor.getGrade() > this->getExecuteGrade())
		throw AForm::GradeTooLowException();
	std::cout << this->_target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}