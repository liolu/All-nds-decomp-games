/* compiler: 2.0/sp1p5 */
#include "m2c.h"

/* Population count with clz: returns the number of set bits of r0, clearing the
   highest set bit each turn. Hand-written assembly: mwccarm has no clz intrinsic
   (see func_ov123_020664e4) and never emits the conditional `bxcc lr` inside an
   unrotated loop. C tries (while/for with an inline-asm clz, 2.0/sp1p5, 1.2/sp3,
   -O4,s) all give rsb + cmp + rotated loop, 52-56 bytes. */
// clang-format off
asm void func_ov123_020664c0(void) {
    mov r1, r0
    mov r0, #0
    mov r3, #1
@loop:
    clz r2, r1
    rsbs r2, r2, #31
    bxcc lr
    bic r1, r1, r3, lsl r2
    add r0, r0, #1
    b @loop
}
// clang-format on
