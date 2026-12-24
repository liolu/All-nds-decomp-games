#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208aa24();
// clang-format off
asm void func_020955e8(void) {
    ldr ip, =0xffffffc4
    add r0, r0, ip
    b func_0208aa24
}
// clang-format on
