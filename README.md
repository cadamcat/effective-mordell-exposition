# The effective Mordell conjecture: an exposition

An exposition of the effective Mordell result announced on 7 December 2026 by Levent Alpöge and an anonymous collaborator working with Claude, whose proof exists only as Lean code: the problem and its history, what the published Lean statements say written out in mathematical language, how they compare with the conjecture as MathDB states it, and the architecture of the proof as the Lean development shows it.

[Read the article (PDF)](https://github.com/cadamcat/effective-mordell-exposition/releases/latest/download/effective-mordell-exposition-article.pdf) · [MathDB problem #408864](https://mathdb.com/p/408864)

- Author: Yao Xu.
- Version: v1.1.0.
- Date: 24 December 2026.

## Status of each part

- **Lean statements:** the published statements (`EffectiveMordell.lean`, `EffectiveMordellSharp.lean` and related files) give explicit height bounds for the points of plane models of curves of genus at least two over number fields. The article compares them clause by clause with MathDB's formulation: plane affine models rather than arbitrary curves in projective space, closed-form bounds rather than a formalized algorithm, the height normalizations, and the cases each statement covers.
- **Checks:** Andrew Sutherland reports that the proofs were built and accepted by several independent checkers, and that this does not settle whether the statements express the intended conjecture. We report his pages; we did **not** build or check the proofs ourselves.
- **Not established here:** an independent mathematical assessment of the result.

Claims in the article carry one of five labels: **Classical** (established literature, cited), **Paper claim** (asserted in one of Alpöge's earlier papers), **Stated in the Lean source** (read from the pinned Lean source, not built by us), **Reported by the checker** (from Sutherland's verification pages and README, or from MathDB's status note where that is cited), and **Interpretation** (our explanation or comparison).

This exposition has not been peer reviewed. Our contribution is the explanation, the comparison of MathDB's conjecture with the Lean statements, and the map of the proof's architecture from the Lean development. The mathematics is due to the authors cited. Developed with AI assistance.

## Changes in v1.1.0

Corrections after a further source review.

## Sources

- The readable edition of the Lean proofs, [AndrewVSutherland/alpoge-anon-claude](https://github.com/AndrewVSutherland/alpoge-anon-claude/tree/d4095ece07abc1a29b3b774a14932f72dc158b13) at commit `d4095ece`, chiefly `statements/` and `projects/03-effective-mordell-skolem-ridout/`, and Sutherland's [verification pages](https://math.mit.edu/~drew/alpoge-anon-claude/).
- The Lean excerpts quoted in the article are in `article/generated/`, extracted verbatim from that commit; `article/generated/manifest.json` gives the file, line range and SHA-256 of each source.

## Build

```bash
cd article
latexmk -xelatex main.tex
```

## Licences

- Article text and figures: [CC BY 4.0](LICENSE-CC-BY-4.0.txt).
- Third-party material keeps its rights; see [THIRD_PARTY.md](THIRD_PARTY.md).
