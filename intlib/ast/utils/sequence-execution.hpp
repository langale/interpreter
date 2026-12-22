/*********************************************************************
 *
 * ALE interpreter library -- the base utilities for a command line utility
 * to run programs written in ALE
 *
 *     Copyright (C) 2024 - 2026 Lluís Alemany Puig
 *
 * This file is part of the implementation of an interpreter for ALE.
 * The full code is available at:
 *
 *     https://github.com/langale/interpreter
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
 *
 ********************************************************************/

#pragma once

#include <generator>

#include <ale/ast/utils/node-type-enum.hpp>
#include <ale/ast/utils/node-is-type.hpp>
#include <ale/ast/structure-nodes/sequence-node.hpp>

#include <intlib/ast/sequence-execution-environment.hpp>
#include <intlib/ast/evaluation.hpp>
#include <intlib/ast/evaluation-context.hpp>

namespace intlib {
namespace ast {

[[nodiscard]] Evaluation make_sequence_execution_environment(
	EvaluationContext& ctx, const ale::ast::SequenceNode& n
);

[[nodiscard]] std::generator<Evaluation> enumerate_values_sequence(
	EvaluationContext& ctx,
	SequenceExecutionEnvironment& env,
	const ale::ast::SequenceNode& seq
);

[[nodiscard]] std::generator<Evaluation> enumerate_names_sequence(
	EvaluationContext& ctx, SequenceExecutionEnvironment& env
);

[[nodiscard]] constexpr bool is_node_interpretable(const ale::ast::node_type_e t
) noexcept
{
	return ale::ast::is_node_numerical_literal(t) or
		   ale::ast::is_node_arithmetic(t) or ale::ast::is_node_logical(t) or
		   ale::ast::is_node_comparison(t) or
		   t == ale::ast::node_type_e::Negative or
		   t == ale::ast::node_type_e::Positive or
		   t == ale::ast::node_type_e::Negation or
		   t == ale::ast::node_type_e::Variable or
		   t == ale::ast::node_type_e::Subscripted_Variable;
}

template <typename node_t>
[[nodiscard]] bool is_node_interpretable(
	const node_t *node, const ale::ast::node_type_e t
) noexcept
{
	if (t == ale::ast::node_type_e::Sequence) {
		const auto& seq = *static_cast<const ale::ast::SequenceNode *>(node);
		return is_node_interpretable(*seq.get_operator_type());
	}
	return is_node_interpretable(t);
}

} // namespace ast
} // namespace intlib
