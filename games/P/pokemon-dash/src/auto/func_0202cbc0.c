#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02024c58();
// clang-format off
asm void func_0202cbc0(void) {
    ldr ip, =0xffffffdc
    add r0, r0, ip
    b func_02024c58
}
// clang-format on
