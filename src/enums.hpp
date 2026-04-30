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

enum empty_enum {
};

enum list_of_soft_types {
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

enum asdf {
	G,
	H,
	I,
	/// Only doc
	J,
	K
};

enum class list_of_types : int {
	Asdf,
	B,
	/// Only doc
	Ccccccccc,
	D,
	E,
	F
};

enum class another_enum {
	Asdf,
	B,
	/// Only doc
	Ccccccccc,
	D,
	E,
	F
};
