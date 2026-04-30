/**
 * clang-style definition for ALE (copied from LAL's style)
 * LAL's style: https://github.com/LAL-project
 * Copyright (C) 2024 - 2026  Lluís Alemany Puig
 * 
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published
 * by the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 * 
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License for more details.
 * 
 * You should have received a copy of the GNU Affero General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 * 
 * Contact:
 *
 *     Lluís Alemany Puig
 *     lluis.alemany.puig@gmail.com
 *     https://github.com/lluisalemanypuig
 */

#pragma once

#include <iostream>

template <typename type1_t>
class TemplatedClass1 {
public:

protected:

	template <typename type_t>
	void do_something([[maybe_unused]] const type_t& t) noexcept
	{ }

private:
};

template <typename type1_t, class type2_t>
class TemplatedClass2 {
public:

	int m_i, m_j;

	TemplatedClass2(
		int param1,
		int param2,
		[[maybe_unused]] int param3,
		[[maybe_unused]] int param4
	) noexcept
		: m_i(param2),
		  m_j(param1)
	{
		std::cout << m_i << '\n';
	}

	void do_something(
		int param1,
		int param2,
		[[maybe_unused]] int param3,
		[[maybe_unused]] int param4
	) const noexcept
	{
		std::cout << param1 + param2 * m_i << '\n';
	}

protected:

private:
};

template <typename type1_t, class type2_t, typename type3_t>
class TemplatedClass3 {
public:

protected:

private:
};

class A {
public:
};

class B : public A {
public:
};
