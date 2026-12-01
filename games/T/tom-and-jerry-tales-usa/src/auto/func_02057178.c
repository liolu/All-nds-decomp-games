#include "engine.h"

#include "m2c.h"

extern M2C_UNK RTCi_Bss;

typedef long s32;

extern s32 data_021b24d8;

/* func_0200f764 from projets/rayman-rr/src/auto/func_0200f764.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02057178(void) {
    ldr ip, =data_021b24d8
L_0200f768:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0200f768
    bx lr
}
