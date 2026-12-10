# Four New Upper Bounds for Non-Binary Covering Codes (2026)

This repository contains explicit codeword lists, parity-check matrices, finite-field definitions, and a standalone C exhaustive brute-force verifier (`verify_bruteforce.c`) for **four improved covering-code upper bounds** `K_q(n, R)`:

| Cell `K_q(n, R)` | New Upper Bound | Previous Best | Improvement | Construction | Exhaustive Brute-Force Check (`q^n` words) |
| :--- | :---: | :---: | :---: | :--- | :--- |
| **`K_8(7, 4)`** | **64** | 92 (Kéri) | **-28** | Linear `[7, 2]` over `GF(8) = F_2[x]/(x^3 + x + 1)` | `2,097,152 / 2,097,152` words, `max_dist=4`, `uncovered=0`, **PASS** |
| **`K_8(8, 5)`** | **64** | 79 (Marosi v3) / 90 (Kéri) | **-15** vs Marosi | Linear `[8, 2]` over `GF(8) = F_2[x]/(x^3 + x + 1)` | `16,777,216 / 16,777,216` words, `max_dist=5`, `uncovered=0`, **PASS** |
| **`K_9(8, 5)`** | **81** | 120 (Kéri) | **-39** | Linear `[8, 2]` over `GF(9) = F_3[x]/(x^2 + 1)` | `43,046,721 / 43,046,721` words, `max_dist=5`, `uncovered=0`, **PASS** |
| **`K_5(9, 4)`** | **225** | 250 (AlexOnGidhup) / 255 (Kéri) | **-25** vs Alex | Nested subcoset code over `F_5` | `1,953,125 / 1,953,125` words, `max_dist=4`, `uncovered=0`, **PASS** |

## Independent Verification

Compile and run the standalone C verifier against all `q^n` words:

```bash
gcc -O3 verify_bruteforce.c -o verify_bruteforce
./verify_bruteforce 8 7 4 K8_7_4_M64.txt
./verify_bruteforce 8 8 5 K8_8_5_M64.txt
./verify_bruteforce 9 8 5 K9_8_5_M81.txt
./verify_bruteforce 5 9 4 K5_9_4_M225.txt
```

See `VERIFICATION_OUTPUT.txt` for the exact raw output.
