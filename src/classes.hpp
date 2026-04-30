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

class EmptyClass { };

class Foo {
public:

	Foo() noexcept
		: m_j(0),
		  m_i(9)
	{ }

	Foo(const Foo& f) noexcept = default;
	Foo(Foo&& f) noexcept = default;

	Foo& operator= (const Foo& f) noexcept = default;
	Foo& operator= (Foo&& f) noexcept = delete;

	~Foo() noexcept = default;

	Foo& operator++ () noexcept
	{
		++m_j;
		return *this;
	}

	[[nodiscard]] int operator[] ([[maybe_unused]] const int k) const noexcept
	{
		return m_i * k;
	}

	class NestedClass2 {
	public:

	protected:

	private:
	};

protected:

	template <typename type_t>
	void do_something([[maybe_unused]] const type_t& t) noexcept
	{ }

	/// Documentation of member @e m_j
	int m_j;
	/* comment */

	class NestedClass1 {
	public:

	protected:

	private:
	};

private:

	/// Documentation of member @e m_i
	int m_i;

	class NestedClass3 {
	public:

	protected:

	private:
	};

	[[nodiscard]] static inline constexpr int
	function_with_a_long_name() noexcept
	{
		return 1;
	}
};

class Foo2 {
public:

	Foo2(
		int param1,
		int param2,
		[[maybe_unused]] int param3,
		[[maybe_unused]] int param4
	) noexcept
		: m_j(param1),
		  m_i(param2)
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

	class NestedClass2 {
	public:

	protected:

	private:
	};

protected:

	/// Documentation of member @e m_j
	int m_j;
	/* comment */

	class NestedClass1 {
	public:

	protected:

	private:
	};

private:

	/// Documentation of member @e m_i
	int m_i;

	class NestedClass3 {
	public:

	protected:

	private:
	};
};
