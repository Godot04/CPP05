/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 10:56:06 by opopov            #+#    #+#             */
/*   Updated: 2025/10/29 12:49:15 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "Bureaucrat.hpp"

int main()
{
	Intern intern;
	{
		std::cout << "=== RobotomyRequestForm ===" << std::endl;
		AForm* rrf = intern.makeForm("RobotomyRequestForm", "Bender");
		Bureaucrat bur("Bob", 40);
		bur.signForm(*rrf);
		bur.executeForm(*rrf);
		delete rrf;
		std::cout << std::endl;
	}

	{
		std::cout << "=== ShrubberyCreationForm ===" << std::endl;
		AForm* scf = intern.makeForm("ShrubberyCreationForm", "Home");
		Bureaucrat bur("Charlie", 1);
		bur.signForm(*scf);
		bur.executeForm(*scf);
		delete scf;
		std::cout << std::endl;
	}

	{
		std::cout << "=== PresidentialPardonForm ===" << std::endl;
		AForm* ppf = intern.makeForm("PresidentialPardonForm", "Official Pardon");
		Bureaucrat bur("President", 1);
		bur.signForm(*ppf);
		bur.executeForm(*ppf);
		delete ppf;
		std::cout << std::endl;
	}

	{
		std::cout << "=== Unknown form ===" << std::endl;
		AForm* unknown = intern.makeForm("Unknown form", "Bla-Bla");
		delete unknown;
	}
	return 0;
}
