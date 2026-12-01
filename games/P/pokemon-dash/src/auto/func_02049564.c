#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020478fc();
// clang-format off
asm void func_02049564(void) {
    ldr ip, =0xffffffdc
    add r0, r0, ip
    b func_020478fc
}
// clang-format on
