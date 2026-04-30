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

#include <limits>
#include <type_traits>

template <typename type1_t>
type1_t templated_function_1() noexcept
{
	return std::numeric_limits<type1_t>::max();
}

template <typename unnecessarily_super_long_name_for_a_type_t, typename t2>
using res2 = std::conditional_t<
	std::is_integral_v<unnecessarily_super_long_name_for_a_type_t>,
	t2,
	unnecessarily_super_long_name_for_a_type_t>;

template <typename type1_t, typename type2_t>
using Res = std::conditional_t<std::is_integral_v<type1_t>, type2_t, type1_t>;

template <typename type1_t, typename type2_t>
Res<type1_t, type2_t> templated_function_2() noexcept
{
	return std::numeric_limits<type1_t>::max();
}

template <typename type1_t, typename type2_t>
std::conditional_t<std::is_integral_v<type1_t>, type2_t, type1_t>
templated_function_3() noexcept
{
	return std::numeric_limits<type1_t>::max();
}

template <auto Callable>
decltype(Callable()) call_the_callable(
	[[maybe_unused]] int a,
	[[maybe_unused]] int b,
	[[maybe_unused]] int c,
	[[maybe_unused]] int d,
	[[maybe_unused]] int e,
	[[maybe_unused]] int f,
	[[maybe_unused]] int g,
	[[maybe_unused]] int h,
	[[maybe_unused]] int i,
	[[maybe_unused]] int j,
	[[maybe_unused]] int k
) noexcept
{
	const auto res = Callable();
	return res;
}

void call_the_calling_callable() noexcept
{
	call_the_callable<
		[]() -> int
		{
			return 42;
		}>(
		111111,
		222222,
		111111,
		222222,
		111111,
		222222,
		222222,
		111111,
		222222,
		111111,
		222222
	);
}
