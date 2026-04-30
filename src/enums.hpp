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

enum empty_enum_e {
};

enum list_of_soft_types_e {
	/// Doc 1
	A,
	/// Doc 2
	B,
	/// Doc 3
	C,
	D,
	E,
	/// Doc 4
	F
};

enum asdf_e {
	G,
	H,
	I,
	/// Only doc
	J,
	K
};

enum class list_of_types_e : int {
	Asdf,
	B,
	/// Only doc
	Ccccccccc,
	D,
	E,
	F
};

enum class another_enum_e {
	Asdf,
	B,
	/// Only doc
	Ccccccccc,
	D,
	E,
	F
};

enum class enum_with_very_long_names_e {
	This_Is_A_Very_Long_Name_That_Describes_A_Complex_Error_Scenario,
	This_Is_A_Short_Name,
	This_Is_A_Short_Name_A_A_A_A_A_A_A_A_A_A
};