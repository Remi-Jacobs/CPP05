/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 15:59:24 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/29 19:34:32 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
// #include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotobyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
int main()
{
	// try
	// {
	// 	Bureaucrat Maddy("Maddy", 144);
	// 	Bureaucrat Chad("Chad", 149);
	// 	Bureaucrat Alex("Alex", 40);
	// 	// std::cout << Chad << std::endl;
	// 	AForm *R = new ShrubberyCreationForm("Office");
	// 	std::cout << *R << std::endl;
	// 	// AForm *F ("Fration", 2, 10);
	// 	// std::cout << F << std::endl;
	// 	Chad.signAForm(*R);
	// 	Alex.executeForm(*R);
	// 	Maddy.signAForm(*R);
	// 	Maddy.executeForm(*R);
	// 	Alex.executeForm(*R);
	// 	// Chad.signAForm(F);
	// 	delete R;
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }
	
	// try
	// {
	// 	Bureaucrat Maddy("Maddy", 72);
	// 	Bureaucrat Chad("Chad", 149);
	// 	Bureaucrat Alex("Alex", 40);
	// 	// std::cout << Chad << std::endl;
	// 	AForm *R = new RobotobyRequestForm("Office");
	// 	std::cout << *R << std::endl;
	// 	// AForm *F ("Fration", 2, 10);
	// 	// std::cout << F << std::endl;
	// 	Chad.signAForm(*R);
	// 	Alex.executeForm(*R);
	// 	Maddy.signAForm(*R);
	// 	Maddy.executeForm(*R);
	// 	Alex.executeForm(*R);
	// 	// Chad.signAForm(F);
	// 	delete R;
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }

	// try
	// {
	// 	Bureaucrat Maddy("Maddy", 25);
	// 	Bureaucrat Chad("Chad", 149);
	// 	Bureaucrat Alex("Alex", 5);
	// 	// std::cout << Chad << std::endl;
	// 	AForm *R = new PresidentialPardonForm("Rambo");
	// 	std::cout << *R << std::endl;
	// 	// AForm *F ("Fration", 2, 10);
	// 	// std::cout << F << std::endl;
	// 	Chad.signAForm(*R);
	// 	Alex.executeForm(*R);
	// 	Maddy.signAForm(*R);
	// 	Alex.signAForm(*R);
	// 	Maddy.executeForm(*R);
	// 	Alex.executeForm(*R);
	// 	// Chad.signAForm(F);
	// 	delete R;
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }

	try
	{
		// Bureaucrat Maddy("Maddy", 25);
		// Bureaucrat Chad("Chad", 149);
		Bureaucrat Alex("Alex", 5);
		Intern Chav;
		// std::cout << Chad << std::endl;
		AForm *R;
		R = Chav.makeForm("Presidential pardon", "Test");
		std::cout << *R << std::endl;
		// AForm *F ("Fration", 2, 10);
		// std::cout << F << std::endl;
		// Chad.signAForm(*R);
		Alex.executeForm(*R);
		// Maddy.signAForm(*R);
		Alex.signAForm(*R);
		// Maddy.executeForm(*R);
		Alex.executeForm(*R);
		// Chad.signAForm(F);
		delete R;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}