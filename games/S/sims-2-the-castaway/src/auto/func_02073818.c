#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020b3850[];
extern char data_020bc894[];
extern char data_020bca6c[];
// clang-format off
asm void func_02073818(void) {
    ldr r2, =data_020bc894
    mov r1, #0x4
    str r2, [r0, #0x0]
    str r1, [r0, #0x4]
    mov ip, #0x0
    ldr r2, =data_020bca6c
    str ip, [r0, #0x8]
    ldr r1, =data_020b3850
    str r2, [r0, #0x0]
    ldr r3, [r1, #0x0]
    ldr r1, [r1, #0x4]
    add r2, r0, #0x1c
    str r3, [r0, #0xc]
    str r1, [r0, #0x10]
    swpb r1, ip, [r2]
    mov r1, #0x190
    str ip, [r0, #0x20]
    str ip, [r0, #0x24]
    str r1, [r0, #0x2c]
    bx lr
}
// clang-format on
