# Harmonic Series Sum

Compute 1 + 1/2 + ... + 1/N, for an integer N between 1 and 1,000,000.

**How it works:** Add the reciprocal of each integer from N down to 1. Adding the smallest terms first reduces rounding loss.

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic harmonic.c -o harmonic
printf '%s\n' '5' | ./harmonic
```
Expected:
```text
Harmonic sum: 2.283333
```
