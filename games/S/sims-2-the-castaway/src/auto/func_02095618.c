#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02095520();
// clang-format off
asm void func_02095618(void) {
    ldr ip, =0xffffffc4
    add r0, r0, ip
    b func_02095520
}
// clang-format on
