/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 15:11:01 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/26 16:44:07 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(std::string name, int approver, int executor) : _name(name), _signGrade(approver), _executeGrade(executor)
{
	if(approver < 1)
		throw AForm::GradeTooHighException();
	else if(approver > 150)
		throw AForm::GradeTooLowException();
	this->_signed = false;
	std::cout << this->getName() << " AForm parameterized constructor called" << std::endl;
}

AForm::AForm(AForm &copy) : _name(copy._name), _signGrade(copy._signGrade), _executeGrade(copy._executeGrade)
{
	this->_signed = copy._signed;	
}

AForm& AForm::operator=(AForm &src)
{
	if(this == &src)
	{
		std::cout << "Can't do this" << std::endl;
	}
	return *this;
}

AForm::~AForm()
{
	std::cout << this->getName() << " AForm destructor called" << std::endl;
}

const std::string AForm::getName()const
{
	return this->_name;
}

int AForm::getSignGrade()const
{
	return this->_signGrade;
}

int AForm::getExecuteGrade()const
{
	return this->_executeGrade;	
}

bool AForm::getSignatureStatus() const
{
	return this->_signed;
}

void AForm::beSigned(const Bureaucrat &src)
{
	if(src.getGrade() > this->getSignGrade())
		throw AForm::GradeTooLowException();
	if(this->getSignatureStatus() == true)
		throw AForm::FormAlreadySignedException();
	this->_signed = true;
}

const char* AForm::GradeTooHighException::what() const throw()
{
	// std::string error = "Given grade is too high " + 
	return "Grade too High";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Staff grade is lower than required grade";
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return "Form not signed";
}

const char* AForm::FormAlreadySignedException::what() const throw()
{
	return "Form already signed";
}

std::ostream& operator << (std::ostream &os, AForm &src)
{
	os << src.getName() << " AForm Signature level: " << src.getSignGrade() << " Execution level: " << src.getExecuteGrade();
	return os;
}