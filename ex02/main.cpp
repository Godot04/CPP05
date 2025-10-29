/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 12:13:45 by opopov            #+#    #+#             */
/*   Updated: 2025/10/29 13:04:35 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShruberryCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	std::cout << "=== Test 1: ShrubberyCreationForm ===" << std::endl;
	try
	{
		Bureaucrat bob("Bob", 1);
		ShrubberyCreationForm shrubForm("home");
		std::cout << shrubForm << std::endl;
		std::cout << bob << std::endl;
		bob.signForm(shrubForm);
		bob.executeForm(shrubForm);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "=== Test 2: RobotomyRequestForm ===" << std::endl;
	try
	{
		Bureaucrat alice("Alice", 40);
		RobotomyRequestForm robotForm("Bender");
		std::cout << robotForm << std::endl;
		alice.signForm(robotForm);
		alice.executeForm(robotForm);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "=== Test 3: PresidentialPardonForm ===" << std::endl;
	try
	{
		Bureaucrat president("President", 1);
		PresidentialPardonForm pardonForm("Donuton Hleb");
		std::cout << pardonForm << std::endl;
		president.signForm(pardonForm);
		president.executeForm(pardonForm);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "=== Test 4: Execute without signing ===" << std::endl;
	try
	{
		Bureaucrat charlie("Charlie", 1);
		ShrubberyCreationForm unsignedForm("garden");
		charlie.executeForm(unsignedForm); // Should fail (not signed)
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "=== Test 5: Grade too low to sign ===" << std::endl;
	try
	{
		Bureaucrat jun("Junior", 150);
		PresidentialPardonForm pardonForm("Official pardon");
		jun.signForm(pardonForm); // Should fail (grade too low)
		jun.executeForm(pardonForm);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "=== Test 6: Grade too low to execute ===" << std::endl;
	try
	{
		Bureaucrat manager("Manager", 50);
		Bureaucrat ceo("CEO", 1);
		PresidentialPardonForm pardonForm("Official pardon");
		ceo.signForm(pardonForm);
		manager.executeForm(pardonForm);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << std::endl;
}
