#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02047fb8();
// clang-format off
asm void func_02049544(void) {
    ldr ip, =0xffffffdc
    add r0, r0, ip
    b func_02047fb8
}
// clang-format on
