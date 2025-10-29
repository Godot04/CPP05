/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:13:37 by opopov            #+#    #+#             */
/*   Updated: 2025/10/23 16:35:37 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	std::cout << "=== Test 1: Creating forms with valid grades ===" << std::endl;
	try
	{
		Form formA("Form A", false, 50, 25);
		std::cout << formA << std::endl;

		Form formB("Form B", false, 100, 75);
		std::cout << formB << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what();
	}

	std::cout << "=== Test 2: Form with grade too high ===" << std::endl;
	try
	{
		Form invalidForm("Invalid", false, 0, 50);
		std::cout << invalidForm;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 3: Form with grade too low ===" << std::endl;
	try
	{
		Form invalidForm("Invalid", false, 50, 151);
		std::cout << invalidForm;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 4: Bureaucrat signs form successfully ===" << std::endl;
	try
	{
		Bureaucrat bob("Bob", 40);
		Form form("Form 1", false, 50, 25);

		std::cout << "Before signing:" << std::endl;
		std::cout << form;

		bob.signForm(form);

		std::cout << "After signing:" << std::endl;
		std::cout << form;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 5: Bureaucrat grade too low to sign ===" << std::endl;
	try
	{
		Bureaucrat bob("Bob", 100);
		Form form("Secret Form", false, 50, 25);

		std::cout << "Before signing attempt:" << std::endl;
		std::cout << form;

		bob.signForm(form);

		std::cout << "After signing attempt:" << std::endl;
		std::cout << form;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 6: Multiple bureaucrats, multiple forms ===" << std::endl;
	try
	{
		Bureaucrat bob("Bob", 1);
		Bureaucrat lee("Lee", 50);
		Bureaucrat faith("Faith", 150);

		Form form1("Form 1", false, 100, 100);
		Form form2("Form 2", false, 50, 40);
		Form form3("Form1", false, 5, 1);

		std::cout << "\n--- Bob tries to sign all forms ---" << std::endl;
		bob.signForm(form1);
		bob.signForm(form2);
		bob.signForm(form3);

		std::cout << "\n--- Lee tries to sign all forms ---" << std::endl;
		lee.signForm(form1);
		lee.signForm(form2);
		lee.signForm(form3);

		std::cout << "\n--- Faith tries to sign all forms ---" << std::endl;
		faith.signForm(form1);
		faith.signForm(form2);
		faith.signForm(form3);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what();
	}

	return (0);
}
