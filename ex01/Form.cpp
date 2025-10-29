/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:15:55 by opopov            #+#    #+#             */
/*   Updated: 2025/10/23 15:33:01 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(): name("Default"), is_signed(false), grade_s(25), grade_e(50)
{
}

Form::Form(std::string name, bool is_signed, int grade_s, int grade_e):
	name(name), is_signed(is_signed), grade_s(grade_s), grade_e(grade_e)
{
	if (grade_s < 1 || grade_e < 1)
		throw GradeTooHighException();
	else if (grade_s > 150 || grade_e > 150)
		throw GradeTooLowException();
}

Form::Form(Form &f)
	: name(f.name), is_signed(f.is_signed), grade_s(f.grade_s), grade_e(f.grade_e)
{
}

Form &Form::operator=(Form &f)
{
	if (this == &f)
		return (*this);
	this->is_signed = f.is_signed;
	return (*this);
}

Form::~Form()
{
}

void Form::beSigned(Bureaucrat &bur)
{
	if (bur.getGrade() <= this->grade_s)
		this->is_signed = true;
	else
		throw GradeTooLowException();
}

bool Form::getSign() const
{
	return (this->is_signed);
}

int Form::getGrade_s() const
{
	return (this->grade_s);
}

int Form::getGrade_e() const
{
	return (this->grade_e);
}

std::string Form::getName() const
{
	return (this->name);
}

std::ostream &operator<<(std::ostream &os, Form const &f)
{
	os << f.getName() << ", form grade (sign it) " << f.getGrade_s()
		<< "\nform grade (execute it) " << f.getGrade_e()
		<< "\nis signed: " << f.getSign() << std::endl;
	return (os);
}

const char* Form::GradeTooHighException::what() const throw()
{
	return ("For this form grade is too high!\n");
}

const char* Form::GradeTooLowException::what() const throw()
{
	return ("For this form grade is too low!\n");
}
