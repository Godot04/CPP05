/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 10:52:04 by opopov            #+#    #+#             */
/*   Updated: 2025/10/23 11:56:29 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
	std::cout << "=== Test 1: Valid bureaucrat creation ===" << std::endl;
	try
	{
		Bureaucrat bob("Bob", 75);
		std::cout << bob;
		std::cout << "Success!" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: 1) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 2: Grade too high (0) ===" << std::endl;
	try
	{
		Bureaucrat invalid("Invalid", 0);
		std::cout << invalid;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: 2) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 3: Grade too low (151) ===" << std::endl;
	try
	{
		Bureaucrat invalid("Invalid", 151);
		std::cout << invalid;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: 3) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 4: Increment grade ===" << std::endl;
	try
	{
		Bureaucrat alice("Alice", 3);
		std::cout << "Before increment: " << alice;
		alice.IncrementGrade();
		std::cout << "After increment: " << alice;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: 4) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 5: Increment grade beyond limit ===" << std::endl;
	try
	{
		Bureaucrat charlie("Charlie", 1);
		std::cout << charlie;
		charlie.IncrementGrade();
		std::cout << "After increment: " << charlie;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: 5) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 6: Decrement grade ===" << std::endl;
	try
	{
		Bureaucrat dave("Dave", 148);
		std::cout << "Before decrement: " << dave;
		dave.DecrementGrade();
		std::cout << "After decrement: " << dave;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: 6) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 7: Decrement grade beyond limit ===" << std::endl;
	try
	{
		Bureaucrat eve("Eve", 150);
		std::cout << eve;
		eve.DecrementGrade();
		std::cout << "After decrement: " << eve;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: 7) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 8: Copy constructor ===" << std::endl;
	try
	{
		Bureaucrat original("Original", 42);
		Bureaucrat copy(original);
		std::cout << "Original: " << original;
		std::cout << "Copy: " << copy;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: 8) " << e.what();
	}
	std::cout << std::endl;

	std::cout << "=== Test 9: Assignment operator ===" << std::endl;
	try
	{
		Bureaucrat frank("Frank", 100);
		Bureaucrat george("George", 50);
		std::cout << "Before assignment:" << std::endl;
		std::cout << frank;
		std::cout << george;
		frank = george;
		std::cout << "After assignment (frank = george):" << std::endl;
		std::cout << frank;
		std::cout << george;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: 9) " << e.what();
	}
	return (0);
}
