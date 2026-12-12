# Vulnerable C Lab - Buffer Overflow

## Vulnerability
CWE-121: Stack-based Buffer Overflow
Function gets() in vulnerable.c does not check length.

## Root Cause
char password[16] can hold 15 chars + null.
If user types 20+ chars, it overwrites stack memory.
Attacker can crash program or control execution.

## Exploit
Input: AAAAAAAAAAAAAAAAAAAAAAAA (24 A's)
Result: Crash / stack corruption

## Patch
Replaced gets() with fgets(password, sizeof(password), stdin)
This limits input to 16 bytes.

## Why this fix works
fgets() will never write past buffer. A wrong fix would be
just making buffer bigger - attacker can still overflow it.

## How to test
gcc vulnerable.c -o vuln && ./vuln
gcc patched.c -o fixed && ./fixed
