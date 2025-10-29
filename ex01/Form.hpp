/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:15:48 by opopov            #+#    #+#             */
/*   Updated: 2025/10/23 15:56:02 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

# include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
	private:
		std::string const	name;
		bool 				is_signed;
		int const			grade_s;
		int const			grade_e;
	public:
		Form();
		Form(std::string name, bool is_signed, int grade_s, int grade_e);
		Form(Form &f);
		Form &operator=(Form &f);
		~Form();
		std::string getName() const;
		bool getSign() const;
		int getGrade_s() const;
		int getGrade_e() const;
		void beSigned(Bureaucrat &bur);
		class GradeTooHighException : public std::exception
		{
			virtual const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			virtual const char* what() const throw();
		};
};

std::ostream &operator<<(std::ostream &os, Form const &f);

#endif
