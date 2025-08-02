/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 17:31:49 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/26 16:33:28 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include "Bureaucrat.hpp"
#include <fstream>

class AForm
{
private:
	const std::string _name;
	bool _signed;
	const int _signGrade;
	const int _executeGrade;
	AForm();
	

public:
	AForm(std::string name, int approver, int executor);
	AForm(AForm &copy);
	AForm& operator=(AForm &src);
	virtual ~AForm();
	virtual const std::string getName()const;
	virtual int getSignGrade()const;
	virtual int getExecuteGrade()const;
	virtual bool getSignatureStatus() const;
	virtual void beSigned(const Bureaucrat &src);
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
	class FormNotSignedException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};
	class FormAlreadySignedException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};
	virtual void execute(Bureaucrat const & executor) const = 0;
};

std::ostream& operator << (std::ostream &os, AForm &src);


#endif