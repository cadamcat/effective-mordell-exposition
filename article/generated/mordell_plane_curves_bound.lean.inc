
open NumberField Module Arithmetic AbcStatement

def mordell_height_max_le : Prop := ∀ (δ : ℕ) (K : Type) [Field K] [NumberField K]
    (i : K →+* PlaneModel.AlgebraicNumbers) (G : MvPolynomial (Fin 2) K) (η : ℝ) (hδ : G.totalDegree ≤ δ)
    (hG : PlaneModel.HasLargeHeight (MvPolynomial.map i G)) (hη : ∀ m, absoluteLogHeight (G.coeff m) ≤ η) (x y : K)
    (h : MvPolynomial.eval ![x, y] G = 0),
    max (absoluteLogHeight x) (absoluteLogHeight y) ≤ (15 * δ * finrank ℚ K : ℝ) ^ (2 * 10 ^ 9 * finrank ℚ K) *
      (1 + η + Real.log |(discr K : ℝ)|) +
        (15 * δ * finrank ℚ K : ℝ) ^ (4 * 10 ^ 16 * finrank ℚ K)

end ExplicitBounds.CurveHeights

def Statement : Prop :=
  ExplicitBounds.CurveHeights.mordell_height_max_le

theorem statement : Statement := sorry

end MordellPlaneCurves
