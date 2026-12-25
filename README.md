# The effective Mordell conjecture: an exposition

An exposition of the effective Mordell result announced on 7 December 2026 by Levent Alpöge and an anonymous collaborator working with Claude, whose proof exists only as Lean code: the problem and its history, what the published Lean statements say written out in mathematical language, how they compare with the conjecture as MathDB states it, and the architecture of the proof as the Lean development shows it.

[Read the article (PDF)](https://github.com/cadamcat/effective-mordell-exposition/releases/latest/download/effective-mordell-exposition-article.pdf) · [MathDB problem #408864](https://mathdb.com/p/408864)

- Author: Yao Xu.
- Version: v1.2.0.
- Date: 25 December 2026.

## What it covers and what was checked

The published Lean statements (`EffectiveMordell.lean`, `EffectiveMordellSharp.lean` and related files) give explicit height bounds for the points of plane models of curves of genus at least two over number fields. The article compares them clause by clause with the conjecture as MathDB states it: plane affine models rather than arbitrary curves in projective space, closed-form bounds rather than a formalized algorithm, the height normalizations, and the cases each statement covers. Andrew Sutherland reports that the proofs were built and accepted by several independent checkers, and that this does not settle whether the statements express the intended conjecture. We read the Lean source and compared the statements; we did **not** build or check the proofs. MathDB's note of 21 December 2026 found no independent mathematical assessment of the result.

This exposition has not been peer reviewed. Our contribution is the explanation, the comparison of MathDB's conjecture with the Lean statements, and the map of the proof's architecture from the Lean development. The mathematics is due to the authors cited. Developed with AI assistance.

## Changes in v1.2.0

- The text now says in words where a statement comes from. The labels on claims, and the box that explained them, are gone.
- Short explanations in words precede the hard steps: why finiteness proofs do not bound heights, the idea of Alpöge's two earlier papers, how the Lean files encode the genus, the proof in outline, and each of its layers.
- Earlier and parallel work that Alpöge's papers name is now credited: Murty–Pasten, von Känel, Baldi–Grossi, Poonen, Bogomolov–Tschinkel, and Patrikis–Voloch–Zarhin.
- Each caveat appears in full once, and status statements carry dates.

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
