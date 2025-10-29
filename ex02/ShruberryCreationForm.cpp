/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShruberryCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 12:19:27 by opopov            #+#    #+#             */
/*   Updated: 2025/10/27 17:03:07 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShruberryCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm("ShrubberyCreationForm", false, 145, 137), target("default")
{
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target)
	: AForm("ShrubberyCreationForm", false, 145, 137), target(target)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm &scf)
	: AForm(scf), target(scf.target)
{
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(ShrubberyCreationForm &scf)
{
	if (this == &scf)
		return (*this);
	AForm::operator=(scf);
	this->target = scf.target;
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

void ShrubberyCreationForm::executeAction() const
{
	std::string filename = this->target + "_shrubbery";
	std::ofstream file(filename.c_str());
	if (!file.is_open())
	{
		std::cerr << "Error: Could not create file " << filename << std::endl;
		return;
	}
	file << " AA  BBBB   OOO  BBBB   AA" << std::endl;
	file << "A  A B   B O   O B   B A  A" << std::endl;
	file << "AAAA BBBB  O   O BBBB  AAAA" << std::endl;
	file << "A  A B   B O   O B   B A  A" << std::endl;
	file << "A  A BBBB   OOO  BBBB  A  A" << std::endl;
	file.close();
	std::cout << "Shrubbery has been planted at " << this->target << std::endl;
}
