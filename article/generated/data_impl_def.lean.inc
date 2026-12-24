variable {F : Type} [Field F]

structure SubfieldWittVectorCondition (a N : ℕ) (G : (subringInProof_4 F)[X]) : Prop where
  monic : G.Monic
  deg : G.natDegree = N
  hom : ∀ i ≤ N, (G.coeff i).IsHomogeneous (a * (N - i))

def finrankBound (G H : (subringInProof_4 F)[X]) : subringInProof_4 F := Algebra.norm (subringInProof_4 F) (AdjoinRoot.mk G H)

def natDegreeBound (i : Fin 2) (G : (subringInProof_4 F)[X]) : (subringInProof_4 F)[X] :=
  ∑ j ∈ G.support, monomial j (MvPolynomial.pderiv i (G.coeff j))

def mvPolynomialLam (G : (subringInProof_4 F)[X]) (α β : F) (lam : subringInProof_4 F) : (subringInProof_4 F)[X] :=
  C (MvPolynomial.C α) * natDegreeBound 0 G + C (MvPolynomial.C β) * natDegreeBound 1 G + C lam * derivative G

structure DataImpl (a N : ℕ) (G : (subringInProof_4 F)[X]) (α β : F) (lam : subringInProof_4 F) : Prop where
  a1 : 1 ≤ a
  N2 : 2 ≤ N
  form : SubfieldWittVectorCondition a N G
  hlam : lam.IsHomogeneous (a - 1)
  vanishingIdealEqIdeal : Irreducible (G.map (MvPolynomial.map (algebraMap F (AlgebraicClosure F))))
  R : ∀ h : subringInProof_4 F, h ∣ finrankBound G (derivative G) → h ∣ finrankBound G (mvPolynomialLam G α β lam) → h.totalDegree + 2 * N < a * N * (N - 1)

def Smooth (N : ℕ) (G : MvPolynomial (Fin 3) F) : Prop :=
  G.IsHomogeneous N ∧ ∀ P : Fin 3 → AlgebraicClosure F, P ≠ 0 →
    ∃ i, MvPolynomial.eval P (MvPolynomial.pderiv i (MvPolynomial.map (algebraMap F (AlgebraicClosure F)) G)) ≠ 0
