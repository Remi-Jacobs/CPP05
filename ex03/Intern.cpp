/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/29 17:05:33 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/29 20:04:24 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
	std::cout << "Intern default constructor called" << std::endl;
}

Intern::Intern(const Intern &copy)
{
	*this = copy;
	std::cout << "Intern copy constructor called" << std::endl;
}

Intern& Intern::operator =(const Intern &src)
{
	if(this == &src)
	{
		std::cout << "Same same" << std::endl;
	}
	std::cout << "Intern copy assignment operator called" << std::endl;
	return *this;
}

Intern::~Intern()
{
	std::cout << "Intern destructor called" << std::endl;
}

const char* Intern::Cannotfindform::what() const throw()
{
	return "Intern can not find the requested form\n";
}

AForm* Intern::createPresidential(std::string target)
{
	std::cout << "Intern creates Presidential Pardon Form \n";
	return new PresidentialPardonForm(target);
}

AForm* Intern::createShrubbery(std::string target)
{
	std::cout << "Intern creates Shrubbery Creation Form \n";
	return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomy(std::string target)
{
	std::cout << "Intern creates Robotoby Request Form \n";
	return new RobotobyRequestForm(target);	
}

AForm* Intern::makeForm(std::string formType, std::string targetName)
{
	std::string lowerFormType;
	for(int i = 0; i < (static_cast <int>(formType.length())); ++i)
	{
		if(!std::isspace(formType[i]))
			lowerFormType += std::towlower(formType[i]);
	}
	std::string Forms[3] = {"robotomyrequest","presidentialpardon","shrubberycreation"};
	
	AForm* (Intern::*ptr[3])(std::string) = {&Intern::createRobotomy, &Intern::createPresidential, &Intern::createShrubbery};
    for (int i = 0; i < 3; ++i)
    {
        if (lowerFormType == Forms[i])
            return (this->*ptr[i])(targetName);
    }
	
    throw Intern::Cannotfindform();
}
