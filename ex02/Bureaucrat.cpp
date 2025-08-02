/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 15:58:49 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/28 16:22:27 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name), _grade(grade)
{
	
	if(grade < 1 )
		throw Bureaucrat::GradeTooHighException(); //this->tooHigh; //throw this->tooHigh->what();
	else if(grade > 150)
		throw Bureaucrat::GradeTooLowException(); //this->tooLow->what();
	std::cout<< "Bureaucrat parameterised constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat &copy) : _name (copy._name), _grade(copy._grade)
{
	std::cout<< "Bureaucrat copy constructor called"	<< std::endl;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat &src)
{
	if(this == &src)
	{
		std::cout << "Can't do this" << std::endl;
	}
	
	return *this;
}

const std::string Bureaucrat::getName() const
{
	return this->_name;
}

int Bureaucrat::getGrade() const
{
	return this->_grade;
}


std::ostream& operator<< (std::ostream &os, const Bureaucrat &src)
{
	os << src.getName() << " bureaucrat grade " << src.getGrade();
	return os;
}

Bureaucrat::~Bureaucrat()
{
	std::cout<< "Bureaucrat destructor called" << std::endl;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Given grade is too high, the maximum grade is 1";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade is too low! Minimum allowed grade is 150.";
}

void Bureaucrat::promoteBureaucrat()
{
	if(this->_grade == 1)
		throw Bureaucrat::GradeTooHighException();
	this->_grade -= 1;
	std::cout << this->getName() << " Has been promoted to level:" << this->getGrade() << std::endl; 
}

void Bureaucrat::demoteBureaucrat()
{
	if(this->_grade == 150)
		throw Bureaucrat::GradeTooLowException();;
	this->_grade += 1;
	std::cout << this->getName() << " Has been demoted to level:" << this->getGrade() << std::endl; 
}

void Bureaucrat::signAForm(AForm &Aform)
{
	try
	{
		Aform.beSigned(*this);
		std::cout << this->getName() << " signed " << Aform.getName() << std::endl;
	}
	catch(std::exception &e)
	{
		std::cerr << this->getName() << " couldn't sign " << Aform.getName() << " " << e.what() << std::endl;
	}
}

void Bureaucrat::executeForm(AForm const & form) const
{
	try
	{
		form.execute(*this);
		std::cout << this->getName() << " executed " << form.getName() << std::endl;
	}
	catch(std::exception &e)
	{
		std::cerr << this->getName() << " couldn't execute " << form.getName() << " " << e.what() << std::endl;
	}
}