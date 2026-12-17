# ICPC Formula Sheet & Quick Reference

### 1. Arithmetic
| Formula | Expression |
|---|---|
| Sum of first $n$ natural numbers | $\frac{n(n+1)}{2}$ |
| Sum of squares | $\frac{n(n+1)(2n+1)}{6}$ |
| Sum of cubes | $\left(\frac{n(n+1)}{2}\right)^2$ |

### 2. Number Theory
| Concept | Formula |
|---|---|
| GCD | $\gcd(a,b)$ |
| LCM | $\frac{a \times b}{\gcd(a,b)}$ |
| Number of divisors | If $n=p_1^{a_1}\cdots p_k^{a_k}$, then $\prod_{i=1}^{k}(a_i+1)$ |
| Euler's Totient | $\phi(n)=n\prod_{p\mid n}\left(1-\frac{1}{p}\right)$ |
| Modular inverse | $a^{-1}\equiv a^{p-2}\pmod p$, for prime $p$ and $a\not\equiv0\pmod p$ |

### 3. Combinatorics
| Concept | Formula |
|---|---|
| Permutation | $P(n,r)=\frac{n!}{(n-r)!}$ |
| Combination | $\binom nr=\frac{n!}{r!(n-r)!}$ |
| Pascal's Identity | $\binom nr=\binom{n-1}{r-1}+\binom{n-1}{r}$ |
| Sum of combinations | $\sum_{r=0}^{n}\binom nr=2^n$ |
| Catalan Number | $C_n=\frac{1}{n+1}\binom{2n}{n}$ |
| Stars and Bars | $\binom{n+k-1}{k-1}$ |
| Derangement | $D_n=n!\sum_{k=0}^{n}\frac{(-1)^k}{k!}$ |
| Inclusion–Exclusion | $|A\cup B|=|A|+|B|-|A\cap B|$ |

### 4. Probability
| Concept | Formula |
|---|---|
| Complement | $P(A')=1-P(A)$ |
| Union | $P(A\cup B)=P(A)+P(B)-P(A\cap B)$ |
| Conditional Probability | $P(A\mid B)=\frac{P(A\cap B)}{P(B)}$ |
| Independent Events | $P(A\cap B)=P(A)P(B)$ |
| Expected Value | $E[X]=\sum x_iP(x_i)$ |

### 5. Geometry
#### 2D
| Shape | Area | Perimeter |
|---|---|---|
| Square | $a^2$ | $4a$ |
| Rectangle | $lw$ | $2(l+w)$ |
| Triangle | $\frac12 bh$ | $a+b+c$ |
| Circle | $\pi r^2$ | $2\pi r$ |

**Heron's Formula**
$$s=\frac{a+b+c}{2}$$
$$A=\sqrt{s(s-a)(s-b)(s-c)}$$

**Sector of a Circle** (angle $\theta$ in degrees)
$$A=\frac{\theta}{360^\circ}\pi r^2$$
$$L=\frac{\theta}{360^\circ}2\pi r$$

**Polygon Diagonals**
$$D=\frac{n(n-3)}{2}$$

**Shoelace Formula**
$$A=\frac12\left|\sum_{i=1}^{n}(x_i y_{i+1}-y_i x_{i+1})\right|$$

#### 3D
| Shape | Volume |
|---|---|
| Sphere | $\frac43\pi r^3$ |
| Cone | $\frac13\pi r^2h$ |
| Cylinder | $\pi r^2h$ |
| Cube | $a^3$ |
| Cuboid | $lwh$ |

#### Coordinate Geometry
**Distance between two points**
$$d=\sqrt{(x_2-x_1)^2+(y_2-y_1)^2}$$

### 6. Series
#### Arithmetic Progression (AP)
- $n$-th term: $a_n=a+(n-1)d$
- Sum: $S_n=\frac n2[2a+(n-1)d]$

#### Geometric Progression (GP)
- $n$-th term: $a_n=ar^{n-1}$
- Sum ($r\neq1$): $S_n=a\frac{1-r^n}{1-r}$
- Infinite sum ($|r|<1$): $S_\infty=\frac a{1-r}$

### 7. Graph Theory
| Concept | Formula |
|---|---|
| Handshaking Lemma | $\sum \deg(v)=2E$ |
| Maximum edges in a simple undirected graph | $\frac{V(V-1)}{2}$ |
| Maximum edges in a simple directed graph (no self-loops) | $V(V-1)$ |
| Tree edges | $E=V-1$ |

### 8. Bitwise Operations
| Operation | Meaning |
|---|---|
| `a & b` | AND |
| `a \| b` | OR |
| `a ^ b` | XOR |
| `~a` | NOT |
| `a << k` | Left shift (multiply by $2^k$, for non-overflowing nonnegative values) |
| `a >> k` | Right shift |
| `a & 1` | Check odd/even |
| `a & (a-1)` | Remove the lowest set bit |
| `a & -a` | Isolate the lowest set bit |
| `1LL << k` | Create a bitmask with bit $k$ set |

### 9. Useful C++ STL Functions
#### Algorithms
| Function | Purpose |
|---|---|
| `iota()` | Fill a range with increasing values |
| `next_permutation()` | Generate next lexicographical permutation |
| `prev_permutation()` | Generate previous permutation |
| `nth_element()` | Place the $n$-th element in sorted position |
| `rotate()` | Rotate elements in a range |
| `partial_sum()` | Calculate prefix sums |

#### Set Operations
| Function | Purpose |
|---|---|
| `set_union()` | Union of sorted ranges |
| `set_intersection()` | Intersection of sorted ranges |
| `set_difference()` | Elements in first range but not second |

#### Bit Built-ins
| Function | Purpose |
|---|---|
| `__builtin_popcount(x)` | Count set bits in an `unsigned int` |
| `__builtin_popcountll(x)` | Count set bits in an `unsigned long long` |
| `__builtin_clz(x)` | Count leading zeros in an `unsigned int` |
| `__builtin_ctz(x)` | Count trailing zeros in an `unsigned int` |

**Note:** `__builtin_clz(0)` and `__builtin_ctz(0)` are undefined. Use the `ll` variants for `unsigned long long`.

### 10. Terminal Commands
#### Compile
```bash
g++ main.cpp -o main
```

#### Run with file input/output
```bash
./main < input.txt > output.txt
```

#### Debug Build
g++ -std=c++17 -Wshadow -Wall -O2 -o main main.cpp -fsanitize=address -fsanitize=undefined


#### Compare Output
```bash
diff -u output.txt expected.txt
```

#### Useful Commands
| Command | Purpose |
|---|---|
| `time ./main` | Measure execution time |
| `ulimit -s unlimited` | Remove stack size limit for the current shell |
| `./main < input.txt` | Run with file input |
| `./main > output.txt` | Redirect output to a file |

### 11. Complexity Quick Reference
| Complexity | Typical Maximum Input |
|---|---:|
| $O(1)$ | Any |
| $O(\log n)$ | Very large |
| $O(n)$ | $10^7$–$10^8$ |
| $O(n\log n)$ | $10^6$ |
| $O(n^2)$ | 2,000–5,000 |
| $O(n^3)$ | 200–500 |
| $O(2^n)$ | 20–25 |
| $O(n!)$ | 10–11 |
