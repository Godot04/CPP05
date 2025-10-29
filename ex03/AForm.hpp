/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:15:48 by opopov            #+#    #+#             */
/*   Updated: 2025/10/27 16:47:32 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

# include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
	private:
		std::string const	name;
		bool 				is_signed;
		int const			grade_s;
		int const			grade_e;
	public:
		AForm();
		AForm(std::string name, bool is_signed, int grade_s, int grade_e);
		AForm(AForm  &f);
		AForm &operator=(AForm &f);
		virtual ~AForm();
		std::string getName() const;
		bool getSign() const;
		int getGrade_s() const;
		int getGrade_e() const;
		void beSigned(Bureaucrat &bur);
		void execute(Bureaucrat const &executor) const;
		virtual void executeAction() const = 0;
		class GradeTooHighException : public std::exception
		{
			virtual const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			virtual const char* what() const throw();
		};
		class FormNotSignedException : public std::exception
		{
			virtual const char* what() const throw();
		};
};

std::ostream &operator<<(std::ostream &os, AForm const &f);

#endif
