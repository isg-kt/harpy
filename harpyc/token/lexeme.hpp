/**
 * @file harpyc/token/lexeme.hpp
 * @brief The Harpy lexemes enumerator.
 */
#if !defined(HARPY_COMPILER_TOKEN_LEXEME_HPP)
#define HARPY_COMPILER_TOKEN_LEXEME_HPP

#include <library/compiler/extensions.hpp>
#include <library/typing/numeric.hpp>
#include <library/typing/pair.hpp>

namespace Typing = Library::Typing;

namespace HarpyC
{
enum class Lexeme : Typing::byte
{
  /* Keywords */
  KeywordPackage = 0,       /// package
  KeywordType,              /// type
  KeywordSubtype,           /// subtype
  KeywordVariable,          /// var
  KeywordOneTimeAssignment, /// val
  KeywordConstant,          /// const
  KeywordInterface,         /// interface
  KeywordImplements,        /// implements
  KeywordPublic,            /// pub
  KeywordPrivate,           /// priv
  KeywordStatic,            /// static
  KeywordImport,            /// import
  KeywordFrom,              /// from
  KeywordIf,                /// if
  KeywordElse,              /// else
  KeywordMatch,             /// match
  KeywordLoop,              /// loop
  KeywordWhile,             /// while
  KeywordFor,               /// for
  KeywordBreak,             /// break
  KeywordContinue,          /// continue
  KeywordAlias,             /// alias
  KeywordRestrict,          /// restrict
  KeywordFragment,          /// fragment
  KeywordDefer,             /// defer
  KeywordTry,               /// try
  KeywordReturn,            /// return
  KeywordRequires,          /// requires
  KeywordEnsures,           /// ensures
  KeywordFunction,          /// fun
  KeywordAssembly,          /// assembly
  KeywordAddress,           /// addr
  KeywordIs,                /// is
  KeywordIn,                /// in
  KeywordAs,                /// as
  KeywordAt,                /// at

  /* Symbols */
  SymbolBitwiseRotateLeftAndAssign,  /// <<<=
  SymbolBitwiseRotateRightAndAssign, /// >>>=
  SymbolBitwiseRotateLeft,           /// <<<
  SymbolBitwiseRotateRight,          /// >>>
  SymbolBitwiseShiftLeftAndAssign,   /// <<=
  SymbolBitwiseShiftRightAndAssign,  /// >>=
  SymbolLogicalIsSame,               /// ===
  SymbolLogicalIsNotSame,            /// !==
  SymbolInclusiveRange,              /// ..=
  SymbolSwap,                        /// <=>
  SymbolExchange,                    /// <->
  SymbolArrow,                       /// ->
  SymbolAdditionWrapAround,          /// +!
  SymbolAdditionAndAssign,           /// +=
  SymbolSubtractionWrapAround,       /// -!
  SymbolSubtractionAndAssign,        /// -=
  SymbolMultiplicationWrapAround,    /// *!
  SymbolMultiplicationAndAssign,     /// *=
  SymbolDivisionAndAssign,           /// /=
  SymbolBitwiseShiftLeft,            /// <<
  SymbolBitwiseShiftRight,           /// >>
  SymbolBitwiseManipulatorOperator,  /// :?
  SymbolBitwiseAndAndAssign,         /// &=
  SymbolBitwiseOrAndAssign,          /// |=
  SymbolBitwiseXorAndAssign,         /// ^=
  SymbolLogicalEqual,                /// ==
  SymbolLogicalNotEqual,             /// !=
  SymbolLogicalLessThanOrEqualTo,    /// <=
  SymbolLogicalGreaterThanOrEqualTo, /// >=
  SymbolLogicalAnd,                  /// &&
  SymbolLogicalOr,                   /// ||
  SymbolLogicalXor,                  /// ^^
  SymbolNullMemberAccess,            /// .?
  SymbolSetDefault,                  /// ??
  SymbolNonInclusiveRange,           /// ..
  SymbolFatArrow,                    /// =>
  SymbolPromoter,                    /// ~>
  SymbolColon,                       /// :
  SymbolSemicolon,                   /// ;
  SymbolLeftSquareBracket,           /// [
  SymbolRightSquareBracket,          /// ]
  SymbolLeftParenthesis,             /// (
  SymbolRightParenthesis,            /// )
  SymbolLeftCurlyBrace,              /// {
  SymbolRightCurlyBrace,             /// }
  SymbolLeftAngleBracket,            /// <
  SymbolRightAngleBracket,           /// >
  SymbolDot,                         /// .
  SymbolComma,                       /// ,
  SymbolPlus,                        /// +
  SymbolMinus,                       /// -
  SymbolAsterisk,                    /// *
  SymbolSlash,                       /// /
  SymbolPercent,                     /// %
  SymbolBitwiseAnd,                  /// &
  SymbolBitwiseOr,                   /// |
  SymbolBitwiseXor,                  /// ^
  SymbolBitwiseNot,                  /// ~
  SymbolLogicalNot,                  /// !
  SymbolQuestionMark,                /// ?
  SymbolAssign,                      /// =
  SymbolAt,                          /// @

  /* Literals */
  LiteralInteger,       // 0-9_ 0b[01_] 0o[0-7_] 0x[0-9a-fA-F_]
  LiteralFloatingPoint, // [0-9_].[0-9_]
  LiteralCharacter,     // '*'
  LiteralText,          // "*" """*"""
  LiteralComment,       // |- * -| # *
  LiteralAssembly,      // assembly { * }
  LiteralIdentifier,    // [a-zA-Z_][a-zA-Z0-9_]*

  /* Specials */
  LexicalAnalysisError,
  LookaheadBufferFull,
  EndOfFile,
}; // enum class Lexeme

#if defined(HarpyIsInDebugMode)
static constexpr
  Typing::Pair<const Typing::byte *restrict const, const Typing::usize>
  getLexemeName (Lexeme lexeme)
{
  switch (lexeme)
    {
    case Lexeme::KeywordPackage:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Package"),
        sizeof ("Keyword Package") - 1);
    case Lexeme::KeywordType:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Type"),
        sizeof ("Keyword Type") - 1);
    case Lexeme::KeywordSubtype:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Subtype"),
        sizeof ("Keyword Subtype") - 1);
    case Lexeme::KeywordVariable:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Variable"),
        sizeof ("Keyword Variable") - 1);
    case Lexeme::KeywordOneTimeAssignment:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword OneTimeAssignment"),
        sizeof ("Keyword OneTimeAssignment") - 1);
    case Lexeme::KeywordConstant:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Constant"),
        sizeof ("Keyword Constant") - 1);
    case Lexeme::KeywordInterface:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Interface"),
        sizeof ("Keyword Interface") - 1);
    case Lexeme::KeywordImplements:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Implements"),
        sizeof ("Keyword Implements") - 1);
    case Lexeme::KeywordPublic:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Public"),
        sizeof ("Keyword Public") - 1);
    case Lexeme::KeywordPrivate:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Private"),
        sizeof ("Keyword Private") - 1);
    case Lexeme::KeywordStatic:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Static"),
        sizeof ("Keyword Static") - 1);
    case Lexeme::KeywordImport:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Import"),
        sizeof ("Keyword Import") - 1);
    case Lexeme::KeywordFrom:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword From"),
        sizeof ("Keyword From") - 1);
    case Lexeme::KeywordIf:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword If"),
        sizeof ("Keyword If") - 1);
    case Lexeme::KeywordElse:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Else"),
        sizeof ("Keyword Else") - 1);
    case Lexeme::KeywordMatch:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Match"),
        sizeof ("Keyword Match") - 1);
    case Lexeme::KeywordLoop:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Loop"),
        sizeof ("Keyword Loop") - 1);
    case Lexeme::KeywordWhile:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword While"),
        sizeof ("Keyword While") - 1);
    case Lexeme::KeywordFor:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword For"),
        sizeof ("Keyword For") - 1);
    case Lexeme::KeywordBreak:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Break"),
        sizeof ("Keyword Break") - 1);
    case Lexeme::KeywordContinue:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Continue"),
        sizeof ("Keyword Continue") - 1);
    case Lexeme::KeywordAlias:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Alias"),
        sizeof ("Keyword Alias") - 1);
    case Lexeme::KeywordRestrict:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Restrict"),
        sizeof ("Keyword Restrict") - 1);
    case Lexeme::KeywordFragment:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Fragment"),
        sizeof ("Keyword Fragment") - 1);
    case Lexeme::KeywordDefer:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Defer"),
        sizeof ("Keyword Defer") - 1);
    case Lexeme::KeywordTry:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Try"),
        sizeof ("Keyword Try") - 1);
    case Lexeme::KeywordReturn:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Return"),
        sizeof ("Keyword Return") - 1);
    case Lexeme::KeywordRequires:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Requires"),
        sizeof ("Keyword Requires") - 1);
    case Lexeme::KeywordEnsures:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Ensures"),
        sizeof ("Keyword Ensures") - 1);
    case Lexeme::KeywordFunction:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Function"),
        sizeof ("Keyword Function") - 1);
    case Lexeme::KeywordAssembly:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Assembly"),
        sizeof ("Keyword Assembly") - 1);
    case Lexeme::KeywordAddress:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Address"),
        sizeof ("Keyword Address") - 1);
    case Lexeme::KeywordIs:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword Is"),
        sizeof ("Keyword Is") - 1);
    case Lexeme::KeywordIn:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword In"),
        sizeof ("Keyword In") - 1);
    case Lexeme::KeywordAs:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword As"),
        sizeof ("Keyword As") - 1);
    case Lexeme::KeywordAt:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Keyword At"),
        sizeof ("Keyword At") - 1);
    case Lexeme::SymbolBitwiseRotateLeftAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Rotate Left And Assign"),
        sizeof ("Symbol Bitwise Rotate Left And Assign") - 1);
    case Lexeme::SymbolBitwiseRotateRightAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Rotate Right And Assign"),
        sizeof ("Symbol Bitwise Rotate Right And Assign") - 1);
    case Lexeme::SymbolBitwiseRotateLeft:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Rotate Left"),
        sizeof ("Symbol Bitwise Rotate Left") - 1);
    case Lexeme::SymbolBitwiseRotateRight:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Rotate Right"),
        sizeof ("Symbol Bitwise Rotate Right") - 1);
    case Lexeme::SymbolBitwiseShiftLeftAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Shift Left And Assign"),
        sizeof ("Symbol Bitwise Shift Left And Assign") - 1);
    case Lexeme::SymbolBitwiseShiftRightAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Shift Right And Assign"),
        sizeof ("Symbol Bitwise Shift Right And Assign") - 1);
    case Lexeme::SymbolLogicalIsSame:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Is Same"),
        sizeof ("Symbol Logical Is Same") - 1);
    case Lexeme::SymbolLogicalIsNotSame:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Is Not Same"),
        sizeof ("Symbol Logical Is Not Same") - 1);
    case Lexeme::SymbolInclusiveRange:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Inclusive Range"),
        sizeof ("Symbol Inclusive Range") - 1);
    case Lexeme::SymbolSwap:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Swap"),
        sizeof ("Symbol Swap") - 1);
    case Lexeme::SymbolExchange:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Exchange"),
        sizeof ("Symbol Exchange") - 1);
    case Lexeme::SymbolArrow:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Arrow"),
        sizeof ("Symbol Arrow") - 1);
    case Lexeme::SymbolAdditionWrapAround:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Addition Wrap Around"),
        sizeof ("Symbol Addition Wrap Around") - 1);
    case Lexeme::SymbolAdditionAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Addition And Assign"),
        sizeof ("Symbol Addition And Assign") - 1);
    case Lexeme::SymbolSubtractionWrapAround:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Subtraction Wrap Around"),
        sizeof ("Symbol Subtraction Wrap Around") - 1);
    case Lexeme::SymbolSubtractionAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Subtraction And Assign"),
        sizeof ("Symbol Subtraction And Assign") - 1);
    case Lexeme::SymbolMultiplicationWrapAround:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Multiplication Wrap Around"),
        sizeof ("Symbol Multiplication Wrap Around") - 1);
    case Lexeme::SymbolMultiplicationAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Multiplication And Assign"),
        sizeof ("Symbol Multiplication And Assign") - 1);
    case Lexeme::SymbolDivisionAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Division And Assign"),
        sizeof ("Symbol Division And Assign") - 1);
    case Lexeme::SymbolBitwiseShiftLeft:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Shift Left"),
        sizeof ("Symbol Bitwise Shift Left") - 1);
    case Lexeme::SymbolBitwiseShiftRight:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Shift Right"),
        sizeof ("Symbol Bitwise Shift Right") - 1);
    case Lexeme::SymbolBitwiseManipulatorOperator:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Manipulator Operator"),
        sizeof ("Symbol Bitwise Manipulator Operator") - 1);
    case Lexeme::SymbolBitwiseAndAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise And And Assign"),
        sizeof ("Symbol Bitwise And And Assign") - 1);
    case Lexeme::SymbolBitwiseOrAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Or And Assign"),
        sizeof ("Symbol Bitwise Or And Assign") - 1);
    case Lexeme::SymbolBitwiseXorAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Xor And Assign"),
        sizeof ("Symbol Bitwise Xor And Assign") - 1);
    case Lexeme::SymbolLogicalEqual:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Equal"),
        sizeof ("Symbol Logical Equal") - 1);
    case Lexeme::SymbolLogicalNotEqual:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Not Equal"),
        sizeof ("Symbol Logical Not Equal") - 1);
    case Lexeme::SymbolLogicalLessThanOrEqualTo:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Less Than Or Equal To"),
        sizeof ("Symbol Logical Less Than Or Equal To") - 1);
    case Lexeme::SymbolLogicalGreaterThanOrEqualTo:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Greater Than Or Equal To"),
        sizeof ("Symbol Logical Greater Than Or Equal To") - 1);
    case Lexeme::SymbolLogicalAnd:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical And"),
        sizeof ("Symbol Logical And") - 1);
    case Lexeme::SymbolLogicalOr:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Or"),
        sizeof ("Symbol Logical Or") - 1);
    case Lexeme::SymbolLogicalXor:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Xor"),
        sizeof ("Symbol Logical Xor") - 1);
    case Lexeme::SymbolNullMemberAccess:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Null Member Access"),
        sizeof ("Symbol Null Member Access") - 1);
    case Lexeme::SymbolSetDefault:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Set Default"),
        sizeof ("Symbol Set Default") - 1);
    case Lexeme::SymbolNonInclusiveRange:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Non Inclusive Range"),
        sizeof ("Symbol Non Inclusive Range") - 1);
    case Lexeme::SymbolFatArrow:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Fat Arrow"),
        sizeof ("Symbol Fat Arrow") - 1);
    case Lexeme::SymbolPromoter:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Promoter"),
        sizeof ("Symbol Promoter") - 1);
    case Lexeme::SymbolColon:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Colon"),
        sizeof ("Symbol Colon") - 1);
    case Lexeme::SymbolSemicolon:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Semicolon"),
        sizeof ("Symbol Semicolon") - 1);
    case Lexeme::SymbolLeftSquareBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Left Square Bracket"),
        sizeof ("Symbol Left Square Bracket") - 1);
    case Lexeme::SymbolRightSquareBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Right Square Bracket"),
        sizeof ("Symbol Right Square Bracket") - 1);
    case Lexeme::SymbolLeftParenthesis:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Left Parenthesis"),
        sizeof ("Symbol Left Parenthesis") - 1);
    case Lexeme::SymbolRightParenthesis:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Right Parenthesis"),
        sizeof ("Symbol Right Parenthesis") - 1);
    case Lexeme::SymbolLeftCurlyBrace:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Left Curly Brace"),
        sizeof ("Symbol Left Curly Brace") - 1);
    case Lexeme::SymbolRightCurlyBrace:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Right Curly Brace"),
        sizeof ("Symbol Right Curly Brace") - 1);
    case Lexeme::SymbolLeftAngleBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Left Angle Bracket"),
        sizeof ("Symbol Left Angle Bracket") - 1);
    case Lexeme::SymbolRightAngleBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Right Angle Bracket"),
        sizeof ("Symbol Right Angle Bracket") - 1);
    case Lexeme::SymbolDot:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Dot"),
        sizeof ("Symbol Dot") - 1);
    case Lexeme::SymbolComma:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Comma"),
        sizeof ("Symbol Comma") - 1);
    case Lexeme::SymbolPlus:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Plus"),
        sizeof ("Symbol Plus") - 1);
    case Lexeme::SymbolMinus:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Minus"),
        sizeof ("Symbol Minus") - 1);
    case Lexeme::SymbolAsterisk:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Asterisk"),
        sizeof ("Symbol Asterisk") - 1);
    case Lexeme::SymbolSlash:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Slash"),
        sizeof ("Symbol Slash") - 1);
    case Lexeme::SymbolPercent:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Percent"),
        sizeof ("Symbol Percent") - 1);
    case Lexeme::SymbolBitwiseAnd:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise And"),
        sizeof ("Symbol Bitwise And") - 1);
    case Lexeme::SymbolBitwiseOr:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Or"),
        sizeof ("Symbol Bitwise Or") - 1);
    case Lexeme::SymbolBitwiseXor:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Xor"),
        sizeof ("Symbol Bitwise Xor") - 1);
    case Lexeme::SymbolBitwiseNot:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Bitwise Not"),
        sizeof ("Symbol Bitwise Not") - 1);
    case Lexeme::SymbolLogicalNot:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Logical Not"),
        sizeof ("Symbol Logical Not") - 1);
    case Lexeme::SymbolQuestionMark:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Question Mark"),
        sizeof ("Symbol Question Mark") - 1);
    case Lexeme::SymbolAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol Assign"),
        sizeof ("Symbol Assign") - 1);
    case Lexeme::SymbolAt:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Symbol At"),
        sizeof ("Symbol At") - 1);
    case Lexeme::LiteralInteger:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Literal Integer"),
        sizeof ("Literal Integer") - 1);
    case Lexeme::LiteralFloatingPoint:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Literal Floating Point"),
        sizeof ("Literal Floating Point") - 1);
    case Lexeme::LiteralCharacter:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Literal Character"),
        sizeof ("Literal Character") - 1);
    case Lexeme::LiteralText:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Literal Text"),
        sizeof ("Literal Text") - 1);
    case Lexeme::LiteralComment:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Literal Comment"),
        sizeof ("Literal Comment") - 1);
    case Lexeme::LiteralAssembly:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Literal Assembly"),
        sizeof ("Literal Assembly") - 1);
    case Lexeme::LiteralIdentifier:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Literal Identifier"),
        sizeof ("Literal Identifier") - 1);
    case Lexeme::LexicalAnalysisError:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Lexical Analysis Error"),
        sizeof ("Lexical Analysis Error") - 1);
    case Lexeme::LookaheadBufferFull:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Lookahead Buffer Full"),
        sizeof ("Lookahead Buffer Full") - 1);
    case Lexeme::EndOfFile:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "End Of File"),
        sizeof ("End Of File") - 1);
    default:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Unknown Lexeme"),
        sizeof ("Unknown Lexeme") - 1);
    }
}

static constexpr
  Typing::Pair<const Typing::byte *restrict const, const Typing::usize>
  getLexemeValue (Lexeme lexeme)
{
  switch (lexeme)
    {

    case Lexeme::KeywordPackage:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("package"),
        sizeof ("package") - 1);
    case Lexeme::KeywordType:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("type"),
        sizeof ("type") - 1);
    case Lexeme::KeywordSubtype:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("subtype"),
        sizeof ("subtype") - 1);
    case Lexeme::KeywordVariable:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("var"),
        sizeof ("var") - 1);
    case Lexeme::KeywordOneTimeAssignment:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("val"),
        sizeof ("val") - 1);
    case Lexeme::KeywordConstant:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("const"),
        sizeof ("const") - 1);
    case Lexeme::KeywordInterface:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "interface"),
        sizeof ("interface") - 1);
    case Lexeme::KeywordImplements:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "implements"),
        sizeof ("implements") - 1);
    case Lexeme::KeywordPublic:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("pub"),
        sizeof ("pub") - 1);
    case Lexeme::KeywordPrivate:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("priv"),
        sizeof ("priv") - 1);
    case Lexeme::KeywordStatic:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("static"),
        sizeof ("static") - 1);
    case Lexeme::KeywordImport:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("import"),
        sizeof ("import") - 1);
    case Lexeme::KeywordFrom:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("from"),
        sizeof ("from") - 1);
    case Lexeme::KeywordIf:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("if"),
        sizeof ("if") - 1);
    case Lexeme::KeywordElse:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("else"),
        sizeof ("else") - 1);
    case Lexeme::KeywordMatch:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("match"),
        sizeof ("match") - 1);
    case Lexeme::KeywordLoop:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("loop"),
        sizeof ("loop") - 1);
    case Lexeme::KeywordWhile:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("while"),
        sizeof ("while") - 1);
    case Lexeme::KeywordFor:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("for"),
        sizeof ("for") - 1);
    case Lexeme::KeywordBreak:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("break"),
        sizeof ("break") - 1);
    case Lexeme::KeywordContinue:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("continue"),
        sizeof ("continue") - 1);
    case Lexeme::KeywordAlias:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("alias"),
        sizeof ("alias") - 1);
    case Lexeme::KeywordRestrict:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("restrict"),
        sizeof ("restrict") - 1);
    case Lexeme::KeywordFragment:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("fragment"),
        sizeof ("fragment") - 1);
    case Lexeme::KeywordDefer:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("defer"),
        sizeof ("defer") - 1);
    case Lexeme::KeywordTry:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("try"),
        sizeof ("try") - 1);
    case Lexeme::KeywordReturn:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("return"),
        sizeof ("return") - 1);
    case Lexeme::KeywordRequires:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("requires"),
        sizeof ("requires") - 1);
    case Lexeme::KeywordEnsures:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("ensures"),
        sizeof ("ensures") - 1);
    case Lexeme::KeywordFunction:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("fun"),
        sizeof ("fun") - 1);
    case Lexeme::KeywordAssembly:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("assembly"),
        sizeof ("assembly") - 1);
    case Lexeme::KeywordAddress:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("addr"),
        sizeof ("addr") - 1);
    case Lexeme::KeywordIs:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("is"),
        sizeof ("is") - 1);
    case Lexeme::KeywordIn:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("in"),
        sizeof ("in") - 1);
    case Lexeme::KeywordAs:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("as"),
        sizeof ("as") - 1);
    case Lexeme::KeywordAt:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("at"),
        sizeof ("at") - 1);

    case Lexeme::SymbolBitwiseRotateLeftAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<<<="),
        sizeof ("<<<=") - 1);
    case Lexeme::SymbolBitwiseRotateRightAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (">>>="),
        sizeof (">>>=") - 1);
    case Lexeme::SymbolBitwiseRotateLeft:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<<<"),
        sizeof ("<<<") - 1);
    case Lexeme::SymbolBitwiseRotateRight:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (">>>"),
        sizeof (">>>") - 1);
    case Lexeme::SymbolBitwiseShiftLeftAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<<="),
        sizeof ("<<=") - 1);
    case Lexeme::SymbolBitwiseShiftRightAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (">>="),
        sizeof (">>=") - 1);
    case Lexeme::SymbolLogicalIsSame:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("==="),
        sizeof ("===") - 1);
    case Lexeme::SymbolLogicalIsNotSame:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("!=="),
        sizeof ("!==") - 1);
    case Lexeme::SymbolInclusiveRange:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("..="),
        sizeof ("..=") - 1);
    case Lexeme::SymbolSwap:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<=>"),
        sizeof ("<=>") - 1);
    case Lexeme::SymbolExchange:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<->"),
        sizeof ("<->") - 1);
    case Lexeme::SymbolArrow:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("->"),
        sizeof ("->") - 1);
    case Lexeme::SymbolAdditionWrapAround:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("+!"),
        sizeof ("+!") - 1);
    case Lexeme::SymbolAdditionAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("+="),
        sizeof ("+=") - 1);
    case Lexeme::SymbolSubtractionWrapAround:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("-!"),
        sizeof ("-!") - 1);
    case Lexeme::SymbolSubtractionAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("-="),
        sizeof ("-=") - 1);
    case Lexeme::SymbolMultiplicationWrapAround:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("*!"),
        sizeof ("*!") - 1);
    case Lexeme::SymbolMultiplicationAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("*="),
        sizeof ("*=") - 1);
    case Lexeme::SymbolDivisionAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("/="),
        sizeof ("/=") - 1);
    case Lexeme::SymbolBitwiseShiftLeft:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<<"),
        sizeof ("<<") - 1);
    case Lexeme::SymbolBitwiseShiftRight:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (">>"),
        sizeof (">>") - 1);
    case Lexeme::SymbolBitwiseManipulatorOperator:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (":?"),
        sizeof (":?") - 1);
    case Lexeme::SymbolBitwiseAndAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("&="),
        sizeof ("&=") - 1);
    case Lexeme::SymbolBitwiseOrAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("|="),
        sizeof ("|=") - 1);
    case Lexeme::SymbolBitwiseXorAndAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("^="),
        sizeof ("^=") - 1);
    case Lexeme::SymbolLogicalEqual:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("=="),
        sizeof ("==") - 1);
    case Lexeme::SymbolLogicalNotEqual:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("!="),
        sizeof ("!=") - 1);
    case Lexeme::SymbolLogicalLessThanOrEqualTo:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<="),
        sizeof ("<=") - 1);
    case Lexeme::SymbolLogicalGreaterThanOrEqualTo:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (">="),
        sizeof (">=") - 1);
    case Lexeme::SymbolLogicalAnd:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("&&"),
        sizeof ("&&") - 1);
    case Lexeme::SymbolLogicalOr:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("||"),
        sizeof ("||") - 1);
    case Lexeme::SymbolLogicalXor:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("^^"),
        sizeof ("^^") - 1);
    case Lexeme::SymbolNullMemberAccess:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (".?"),
        sizeof (".?") - 1);
    case Lexeme::SymbolSetDefault:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("??"),
        sizeof ("??") - 1);
    case Lexeme::SymbolNonInclusiveRange:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (".."),
        sizeof ("..") - 1);
    case Lexeme::SymbolFatArrow:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("=>"),
        sizeof ("=>") - 1);
    case Lexeme::SymbolPromoter:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("~>"),
        sizeof ("~>") - 1);
    case Lexeme::SymbolColon:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (":"),
        sizeof (":") - 1);
    case Lexeme::SymbolSemicolon:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (";"),
        sizeof (";") - 1);
    case Lexeme::SymbolLeftSquareBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("["),
        sizeof ("[") - 1);
    case Lexeme::SymbolRightSquareBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("]"),
        sizeof ("]") - 1);
    case Lexeme::SymbolLeftParenthesis:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("("),
        sizeof ("(") - 1);
    case Lexeme::SymbolRightParenthesis:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (")"),
        sizeof (")") - 1);
    case Lexeme::SymbolLeftCurlyBrace:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("{"),
        sizeof ("{") - 1);
    case Lexeme::SymbolRightCurlyBrace:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("}"),
        sizeof ("}") - 1);
    case Lexeme::SymbolLeftAngleBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("<"),
        sizeof ("<") - 1);
    case Lexeme::SymbolRightAngleBracket:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (">"),
        sizeof (">") - 1);
    case Lexeme::SymbolDot:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("."),
        sizeof (".") - 1);
    case Lexeme::SymbolComma:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (","),
        sizeof (",") - 1);
    case Lexeme::SymbolPlus:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("+"),
        sizeof ("+") - 1);
    case Lexeme::SymbolMinus:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("-"),
        sizeof ("-") - 1);
    case Lexeme::SymbolAsterisk:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("*"),
        sizeof ("*") - 1);
    case Lexeme::SymbolSlash:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("/"),
        sizeof ("/") - 1);
    case Lexeme::SymbolPercent:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("%"),
        sizeof ("%") - 1);
    case Lexeme::SymbolBitwiseAnd:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("&"),
        sizeof ("&") - 1);
    case Lexeme::SymbolBitwiseOr:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("|"),
        sizeof ("|") - 1);
    case Lexeme::SymbolBitwiseXor:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("^"),
        sizeof ("^") - 1);
    case Lexeme::SymbolBitwiseNot:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("~"),
        sizeof ("~") - 1);
    case Lexeme::SymbolLogicalNot:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("!"),
        sizeof ("!") - 1);
    case Lexeme::SymbolQuestionMark:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("?"),
        sizeof ("?") - 1);
    case Lexeme::SymbolAssign:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("="),
        sizeof ("=") - 1);
    case Lexeme::SymbolAt:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> ("@"),
        sizeof ("@") - 1);
    case Lexeme::LookaheadBufferFull:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Lookahead Buffer Full"),
        sizeof ("Lookahead Buffer Full") - 1);
    case Lexeme::LexicalAnalysisError:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "Lexical Analysis Error"),
        sizeof ("Lexical Analysis Error") - 1);
    case Lexeme::EndOfFile:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "End Of File"),
        sizeof ("End Of File") - 1);
    default:
      return Typing::Pair<const Typing::byte *restrict const,
                          const Typing::usize> (
        reinterpret_cast<const Typing::byte *restrict const> (
          "The lexeme does not have a predefined value"),
        sizeof ("The lexeme does not have a predefined value") - 1);
    }
}
#endif // #if defined(HarpyIsInDebugMode)
} // namespace HarpyC

#endif // !defined(HARPY_COMPILER_TOKEN_LEXEME_HPP)
