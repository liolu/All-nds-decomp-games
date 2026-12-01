#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02016924();
// clang-format off
asm void func_0201c764(void) {
    ldr ip, =0xffffffdc
    add r0, r0, ip
    b func_02016924
}
// clang-format on
