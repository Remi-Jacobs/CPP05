/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 22:31:49 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/28 16:02:40 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <exception>
#include <string>

class AForm;

class Bureaucrat 
{
private:
	const std::string _name;
	int _grade;
	Bureaucrat();
public:
	Bureaucrat(std::string name, int grade);
	Bureaucrat(const Bureaucrat &copy);
	Bureaucrat& operator=(const Bureaucrat &src);
	~Bureaucrat();

	const std::string getName()const;
	int getGrade()const;
	void promoteBureaucrat();
	void demoteBureaucrat();
	void signAForm(AForm &Aform);

	void executeForm(AForm const & form) const;
	// GradeTooHighException GradeTooHighExcept;
	// GradeTooLowException GradeTooLowExcept;
	class GradeTooHighException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};
};

std::ostream& operator<< (std::ostream &os, const Bureaucrat &src);

#endif