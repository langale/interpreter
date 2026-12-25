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

#include <string>
#include <any>

#include <ale/ast/utils/node-type-enum.hpp>
#include <ale/ast/expression-nodes/arithmetic/node.hpp>
#include <ale/ast/expression-nodes/comparison/node.hpp>
#include <ale/ast/expression-nodes/logical/node.hpp>
#include <ale/ast/structure-nodes/comma-separated-group-node.hpp>
#include <ale/ast/constant-nodes/subscripted-variable-node.hpp>
#include <ale/ast/structure-nodes/subscope-modifier-node.hpp>
#include <ale/ast/structure-nodes/program-node.hpp>
#include <ale/ast/control-flow-nodes/if-else-node.hpp>
#include <ale/ast/structure-nodes/assignation-node.hpp>
#include <ale/ast/structure-nodes/declaration-node.hpp>
#include <ale/ast/structure-nodes/sequence-node.hpp>
#include <ale/ast/control-flow-nodes/while-loop-node.hpp>
#include <ale/ast/structure-nodes/function-node.hpp>
#include <ale/ast/expression-nodes/logical/negation-node.hpp>
#include <ale/ast/expression-nodes/arithmetic/negative-node.hpp>
#include <ale/ast/expression-nodes/arithmetic/positive-node.hpp>
#include <ale/ast/constant-nodes/literals/true-node.hpp>
#include <ale/ast/constant-nodes/literals/false-node.hpp>
#include <ale/ast/constant-nodes/literals/string-node.hpp>
#include <ale/ast/constant-nodes/literals/decimal-node.hpp>
#include <ale/ast/constant-nodes/literals/unsigned-integer-node.hpp>
#include <ale/ast/constant-nodes/literals/signed-integer-node.hpp>
#include <ale/ast/constant-nodes/variable-node.hpp>

#include <intlib/ast/evaluation-context.hpp>
#include <intlib/ast/evaluation.hpp>

namespace intlib {
namespace ast {

/* n-ary nodes */

[[nodiscard]] Evaluation evaluate(
	EvaluationContext& ctx,
	const ale::ast::ArithmeticNode& v,
	const ale::ast::node_type_e t
);

[[nodiscard]] Evaluation evaluate(
	EvaluationContext& ctx,
	const ale::ast::ComparisonNode& v,
	const ale::ast::node_type_e t
);

[[nodiscard]] Evaluation evaluate(
	EvaluationContext& ctx,
	const ale::ast::LogicalNode& v,
	const ale::ast::node_type_e t
);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::CommaSeparatedGroupNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::SubscopeModifierNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::SubscriptedVariableNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::ProgramNode& v);

/* ternary nodes */

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::IfElseNode& v);

/* binary nodes */

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::AssignationNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::DeclarationNode& decl);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::SequenceNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::WhileLoopNode& v);

/* unary nodes */

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::FunctionNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::NegationNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::NegativeNode& v);

[[nodiscard]] Evaluation
evaluate(EvaluationContext& ctx, const ale::ast::PositiveNode& v);

/* zero-ary nodes */

[[nodiscard]] Evaluation
evaluate(const EvaluationContext& ctx, const ale::ast::LiteralTrueNode& v);

[[nodiscard]] Evaluation
evaluate(const EvaluationContext& ctx, const ale::ast::LiteralFalseNode& v);

[[nodiscard]] Evaluation
evaluate(const EvaluationContext& ctx, const ale::ast::LiteralStringNode& v);

[[nodiscard]] Evaluation
evaluate(const EvaluationContext& ctx, const ale::ast::LiteralDecimalNode& v);

[[nodiscard]] Evaluation evaluate(
	const EvaluationContext& ctx, const ale::ast::LiteralUnsignedIntegerNode& v
);

[[nodiscard]] Evaluation evaluate(
	const EvaluationContext& ctx, const ale::ast::LiteralSignedIntegerNode& v
);

[[nodiscard]] Evaluation
evaluate(const EvaluationContext& ctx, const ale::ast::VariableNode& v);

} // namespace ast
} // namespace intlib
