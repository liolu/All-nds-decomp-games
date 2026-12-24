#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020954f8();
// clang-format off
asm void func_02095628(void) {
    ldr ip, =0xffffffc4
    add r0, r0, ip
    b func_020954f8
}
// clang-format on
