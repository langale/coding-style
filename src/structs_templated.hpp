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

template <typename type1_t, typename type2_t, typename type3_t>
struct TemplatedStruct {
public:

	TemplatedStruct(const TemplatedStruct& f) noexcept = default;
	TemplatedStruct(TemplatedStruct&& f) noexcept = default;

	TemplatedStruct& operator= (const TemplatedStruct& f) noexcept = default;
	TemplatedStruct& operator= (TemplatedStruct&& f) noexcept = delete;

	~TemplatedStruct() noexcept = default;

protected:

	template <typename type_t>
	void do_something([[maybe_unused]] const type_t& t) noexcept
	{
		std::cout << "Hey\n";
	}

private:
};
