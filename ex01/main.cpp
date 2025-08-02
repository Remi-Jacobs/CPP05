/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 15:59:24 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/26 16:47:56 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	try
	{
		Bureaucrat Chad("Chad", 10);
		std::cout << Chad << std::endl;
		Form R ("Registration", 10, 10);
		std::cout << R << std::endl;
		Form F ("Fration", 2, 10);
		std::cout << F << std::endl;
		Chad.signForm(R);
		Chad.signForm(F);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	// try
	// {
	// 	Bureaucrat Chad("Chad", 10);
	// 	std::cout << Chad << std::endl;
	// }
	// catch(const std::exception &e)
	// {
	// 	std::cerr << e.what() << std::endl;
	// }
	
	// Bureaucrat Petra("Petra", 10);
	// try
	// {
	// 	for(int i = 0; i < 100; i++)
	// 	{
	// 		std::cout << Petra << std::endl;
	// 		Petra.promoteBureaucrat();
	// 	}
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }
	
}