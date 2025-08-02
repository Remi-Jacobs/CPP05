/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotobyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/27 15:11:56 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/29 17:12:19 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOBY_REQUEST_FORM
#define ROBOTOBY_REQUEST_FORM

#include "AForm.hpp"

class RobotobyRequestForm : public AForm
{
private:
	std::string _target;
	RobotobyRequestForm();
	
public:
	RobotobyRequestForm(std::string target);
	RobotobyRequestForm(RobotobyRequestForm &src);
	RobotobyRequestForm& operator =(RobotobyRequestForm &src);
	~RobotobyRequestForm();
	virtual void execute(Bureaucrat const & executor) const;
};

#endif