/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 10:57:08 by opopov            #+#    #+#             */
/*   Updated: 2025/10/29 12:04:59 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

# include <iostream>
# include "AForm.hpp"
# include "PresidentialPardonForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShruberryCreationForm.hpp"

class AForm;

class Intern
{
	public:
		Intern();
		Intern(Intern &in);
		Intern &operator=(Intern &in);
		~Intern();
		AForm* makeForm(std::string name, std::string target);
};

#endif
