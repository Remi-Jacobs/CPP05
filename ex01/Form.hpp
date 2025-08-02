/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 17:31:49 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/26 16:33:28 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class Form
{
private:
	const std::string _name;
	bool _signed;
	const int _signGrade;
	const int _executeGrade;
	Form();
	

public:
	Form(std::string name, int approver, int executor);
	Form(Form &copy);
	Form& operator=(Form &src);
	~Form();
	const std::string getName()const;
	int getSignGrade()const;
	int getExecuteGrade()const;
	bool getSigned() const;
	void beSigned(const Bureaucrat &src);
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

std::ostream& operator << (std::ostream &os, Form &src);


#endif