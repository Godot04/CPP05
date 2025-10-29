/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 10:57:23 by opopov            #+#    #+#             */
/*   Updated: 2025/10/29 12:43:43 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
}

Intern::Intern(Intern &in)
{
	(void) in;
}

Intern::~Intern()
{
}

AForm* Intern::makeForm(std::string name, std::string target)
{
	int i = 0;
	std::string forms[] =
		{"PresidentialPardonForm", "RobotomyRequestForm", "ShrubberyCreationForm"};
	for (; i < 3 && forms[i].compare(name) != 0; i++){}
	switch (i)
	{
		case 0:
			std::cout << "Intern creates: " << forms[i] << std::endl;
			return (new PresidentialPardonForm(target));
		case 1:
			std::cout << "Intern creates: " << forms[i] << std::endl;
			return (new RobotomyRequestForm(target));
		case 2:
			std::cout << "Intern creates: " << forms[i] << std::endl;
			return (new ShrubberyCreationForm(target));
		default:
			std::cout << "This form doesn't exist!"<< std::endl;
			return (NULL);
	}
}

Intern& Intern::operator=(Intern &in)
{
	if (this == &in)
		return (*this);
	return (*this);
}
