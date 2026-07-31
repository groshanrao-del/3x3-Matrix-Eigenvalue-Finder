# 3x3 Matrix Eigenvalue Finder

A simple C program that computes the **integer eigenvalues** of a 3x3 matrix using its characteristic polynomial — no external math libraries required.

## What it does

Given any 3x3 matrix of integers, this program finds its eigenvalues by:
1. Building the matrix's **characteristic polynomial** from three key values (trace, sum of principal minors, determinant).
2. Searching for **integer roots** of that polynomial in the range **-100 to 100**.
3. Printing each eigenvalue it finds.

> **Note:** This tool only finds eigenvalues that are whole numbers between -10 and 10. It won't detect eigenvalues that are fractions, irrational numbers, or outside that range (see [Limitations](#limitations) below).

## How it works (step by step)

For any 3x3 matrix, the eigenvalues are the roots of its **characteristic polynomial**:

```
λ³ - (trace)λ² + (sum of principal minors)λ - (determinant) = 0
```

The program calculates each piece of this equation directly from the matrix:

| Step | What it computes | Why |
|------|-------------------|-----|
| 1. **Trace** | Sum of the diagonal elements | First coefficient of the polynomial |
| 2. **Sum of principal minors** | Sum of all 2x2 diagonal sub-determinants | Second coefficient of the polynomial |
| 3. **Determinant** | Determinant of the full 3x3 matrix (cofactor expansion) | Third coefficient (constant term) |
| 4. **Root search** | Tests every integer from -10 to 10 in the polynomial | Finds the actual eigenvalues |
| 5. **Third-root shortcut** | If exactly 2 roots are found, the third is `trace - (sum of the two found roots)` | Since eigenvalues always sum to the trace |

## Building and running

Compile with any standard C compiler:

```bash
gcc eigenvalues.c -o eigenvalues
./eigenvalues
```

On Windows (Code::Blocks, MinGW, etc.), just build and run as usual — it produces a plain console `.exe`.

## Example

**Input matrix:**
```
2 0 0
0 3 0
0 0 4
```

**Output:**
```
the trace of matrix is: 9
the minor of major elements in diagonal 26
the det of given matrix 24
the eigen values are: 2 3 4
```

(This is a diagonal matrix, so the eigenvalues are simply the diagonal entries — a good sanity check.)

## Limitations

- Only searches integers from **-10 to 10** — eigenvalues outside this range won't be found.
- Only handles **real, integer** eigenvalues — no support for fractional, irrational, or complex eigenvalues.
- Works for **3x3 matrices only**.
- If a matrix has a **repeated eigenvalue** (e.g. `1, 1, 1`), the current root-search logic may not report all repeats correctly — this is a known edge case.

## License

This project is licensed under the MIT License — see the [LICENSE](LICENSE) file for details.
