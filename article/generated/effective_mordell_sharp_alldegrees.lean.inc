end Arithmetic.CurveHeights

namespace Arithmetic.IntegralPoints
open NumberField MvPolynomial IntermediateField Module PlaneModel IsDedekindDomain

def Type' (G : MvPolynomial (Fin 2) AlgebraicNumbers) (g n : ℕ) : Prop :=
  Irreducible G ∧ ∃ (Ω : Type) (_ : Field Ω) (_ : Algebra AlgebraicNumbers Ω) (x y : Ω),
    Transcendental AlgebraicNumbers x ∧ AlgebraicNumbers⟮x, y⟯ = ⊤ ∧ aeval ![x, y] G = 0 ∧ Genus Ω g ∧
      {v : Place Ω | 1 < v.1 x ∨ 1 < v.1 y}.encard = n

end Arithmetic.IntegralPoints

namespace Arithmetic.IntegralPoints.AllDegrees
open NumberField MvPolynomial Module PlaneModel IsDedekindDomain

def fieldTerm (K : Type) [Field K] [NumberField K] : ℝ :=
  Real.log |(discr K : ℝ)| / finrank ℚ K + (1 + Real.log (finrank ℚ K)) ^ 2 ^ 55

def Mordell : Prop := ∀ (δ : ℕ) (K : Type) [Field K] [NumberField K] (i : K →+* AlgebraicNumbers) (G : MvPolynomial (Fin 2) K) (H : ℝ),
  G.totalDegree ≤ δ → HasLargeHeight (map i G) → (∀ m, AbcStatement.absoluteLogHeight (G.coeff m) ≤ H) → ∀ P : Fin 2 → K, eval P G = 0 → ∀ j,
    AbcStatement.absoluteLogHeight (P j) ≤ (δ : ℝ) ^ 2 ^ 420 * (H + fieldTerm K)

def Siegel : Prop := ∀ (δ g n : ℕ) (K : Type) [Field K] [NumberField K] (i : K →+* AlgebraicNumbers) (G : MvPolynomial (Fin 2) K)
  (H : ℝ) (S : Finset (HeightOneSpectrum (𝓞 K))), G.totalDegree ≤ δ → Type' (map i G) g n → 2 < 2 * g + n →
    (∀ m, AbcStatement.absoluteLogHeight (G.coeff m) ≤ H) → ∀ P : Fin 2 → K, eval P G = 0 → (∀ v ∉ S, ∀ j, v.valuation K (P j) ≤ 1) → ∀ j,
      AbcStatement.absoluteLogHeight (P j) ≤ (δ : ℝ) ^ 2 ^ 420 *
        (H + (∑ v ∈ S, Real.log (Ideal.absNorm v.asIdeal)) / finrank ℚ K + fieldTerm K)

end Arithmetic.IntegralPoints.AllDegrees

def Special : Prop :=
  Arithmetic.CurveHeights.SmoothPlane ∧ Arithmetic.CurveHeights.Superelliptic

def AllDegrees : Prop :=
  Arithmetic.IntegralPoints.AllDegrees.Mordell ∧ Arithmetic.IntegralPoints.AllDegrees.Siegel

def Statement : Prop :=
  Special ∧ AllDegrees

theorem statement : Statement := sorry

end EffectiveMordellSharp
