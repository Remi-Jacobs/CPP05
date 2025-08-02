/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 20:41:50 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/29 19:04:45 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP

// #include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotobyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern
{
	public:
	Intern();
	Intern(const Intern &copy);
	Intern& operator =(const Intern &src);
	~Intern();
	
	AForm* makeForm(std::string formType, std::string targetName);
	
	class Cannotfindform : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};
	AForm* createPresidential(std::string target);
	AForm* createShrubbery(std::string target);
	AForm* createRobotomy(std::string target);
};

#endif