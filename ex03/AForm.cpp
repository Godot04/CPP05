/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opopov <opopov@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:15:55 by opopov            #+#    #+#             */
/*   Updated: 2025/10/28 14:25:56 by opopov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(): name("Default"), is_signed(false), grade_s(150), grade_e(150)
{
}

AForm::AForm(std::string name, bool is_signed, int grade_s, int grade_e):
	name(name), is_signed(is_signed), grade_s(grade_s), grade_e(grade_e)
{
	if (grade_s < 1 || grade_e < 1)
		throw GradeTooHighException();
	else if (grade_s > 150 || grade_e > 150)
		throw GradeTooLowException();
}

AForm::AForm(AForm &f)
	: name(f.name), is_signed(f.is_signed), grade_s(f.grade_s), grade_e(f.grade_e)
{
}

AForm &AForm::operator=(AForm &f)
{
	if (this == &f)
		return (*this);
	this->is_signed = f.is_signed;
	return (*this);
}

AForm::~AForm()
{
}

void AForm::beSigned(Bureaucrat &bur)
{
	if (bur.getGrade() <= this->grade_s)
		this->is_signed = true;
	else
		throw GradeTooLowException();
}

void AForm::execute(Bureaucrat const &executor) const
{
	if (!this->is_signed)
		throw FormNotSignedException();
	if (executor.getGrade() > this->grade_e)
		throw GradeTooLowException();
	this->executeAction();
}

bool AForm::getSign() const
{
	return (this->is_signed);
}

int AForm::getGrade_s() const
{
	return (this->grade_s);
}

int AForm::getGrade_e() const
{
	return (this->grade_e);
}

std::string AForm::getName() const
{
	return (this->name);
}

std::ostream &operator<<(std::ostream &os, AForm const &f)
{
	os << f.getName() << ", form grade to sign: " << f.getGrade_s()
		<< ", grade to execute: " << f.getGrade_e()
		<< ", is signed: " << f.getSign();
	return (os);
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return ("Grade is too high!");
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return ("Grade is too low!");
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return ("Form is not signed!");
}
