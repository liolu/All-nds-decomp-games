#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char func_02093308[];
// clang-format off
asm void func_02093498(void) {
    ldr r3, [r1, #0x68]
    ldr ip, =func_02093308
    str r3, [r0, #0x0]
    ldr r3, [r1, #0x6c]
    add r2, r0, #0x18
    str r3, [r0, #0x4]
    ldr r3, [r1, #0x70]
    str r3, [r0, #0x8]
    ldr r3, [r1, #0x74]
    str r3, [r0, #0xc]
    ldr r3, [r1, #0x78]
    str r3, [r0, #0x10]
    ldr r3, [r1, #0x7c]
    str r3, [r0, #0x14]
    ldrb r3, [r1, #0x80]
    mov r0, r1
    swpb r1, r3, [r2]
    bx ip
}
// clang-format on
