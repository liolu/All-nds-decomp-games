#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0209547c();
// clang-format off
asm void func_02095638(void) {
    ldr ip, =0xffffffc4
    add r0, r0, ip
    b func_0209547c
}
// clang-format on
