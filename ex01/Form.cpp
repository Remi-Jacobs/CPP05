/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 15:11:01 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/26 16:44:07 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(std::string name, int approver, int executor) : _name(name), _signGrade(approver), _executeGrade(executor)
{
	if(approver < 1)
		throw Form::GradeTooHighException();
	else if(approver > 150)
		throw Form::GradeTooLowException();
	this->_signed = false;
	std::cout << this->getName() << " Form parameterized constructor called" << std::endl;
}

Form::Form(Form &copy) : _name(copy._name), _signGrade(copy._signGrade), _executeGrade(copy._executeGrade)
{
	this->_signed = copy._signed;	
}

Form& Form::operator=(Form &src)
{
	if(this == &src)
	{
		std::cout << "Can't do this" << std::endl;
	}
	return *this;
}

Form::~Form()
{
	std::cout << this->getName() << " Form destructor called" << std::endl;
}

const std::string Form::getName()const
{
	return this->_name;
}

int Form::getSignGrade()const
{
	return this->_signGrade;
}

int Form::getExecuteGrade()const
{
	return this->_executeGrade;	
}

bool Form::getSigned() const
{
	return this->_signed;
}

void Form::beSigned(const Bureaucrat &src)
{
	if(src.getGrade() > this->getSignGrade())
		throw Form::GradeTooLowException();
	this->_signed = true;
}

const char* Form::GradeTooHighException::what() const throw()
{
	// std::string error = "Given grade is too high " + 
	return "Grade too High";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade too Low";
}

std::ostream& operator << (std::ostream &os, Form &src)
{
	os << src.getName() << " Form Signature level: " << src.getSignGrade() << " Execution level: " << src.getExecuteGrade();
	return os;
}