#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02054a10();
extern char data_020bfc00[];
// clang-format off
asm void func_02021090(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r0, r4, #0x1000
    add r1, r0, #0x278
    mov r2, #0x0
    add r3, r4, #0x18
    swpb r0, r2, [r1]
    add r0, r3, #0x800
    ldr r3, [r0, #0x0]
    mov r1, #0x2000
    ldr r3, [r3, #0x14]
    blx r3
    add r0, r4, #0xfc
    add r0, r0, #0x800
    ldr r3, [r0, #0x0]
    mov r1, #0x1e000
    ldr r3, [r3, #0x14]
    mov r2, #0x0
    blx r3
    add r0, r4, #0x9e0
    ldr r3, [r0, #0x0]
    mov r1, #0x1e000
    ldr r3, [r3, #0x14]
    mov r2, #0x0
    blx r3
    add r0, r4, #0x2c4
    add r0, r0, #0x800
    mov r1, #0x1c000
    mov r2, #0x20000
    ldr r3, [r0, #0x0]
    ldr r3, [r3, #0x14]
    blx r3
    add r0, r4, #0x3a8
    add r0, r0, #0x800
    mov r1, #0x5000
    mov r2, #0x20000
    ldr r3, [r0, #0x0]
    ldr r3, [r3, #0x14]
    blx r3
    add r0, r4, #0x334
    add r0, r0, #0x400
    mov r1, #0x2000
    mov r2, #0x1000
    ldr r3, [r0, #0x0]
    ldr r3, [r3, #0x14]
    blx r3
    ldr r0, =data_020bfc00
    bl func_02054a10
    add r0, r4, #0x18
    add r0, r0, #0x800
    mov r1, #0x20
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x30]
    blx r2
    add r0, r4, #0x9e0
    mov r1, #0x20
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x30]
    blx r2
    add r0, r4, #0x2c4
    add r0, r0, #0x800
    mov r1, #0x20
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x30]
    blx r2
    add r0, r4, #0x3a8
    add r0, r0, #0x800
    mov r1, #0x20
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x30]
    blx r2
    add r0, r4, #0xfc
    add r0, r0, #0x800
    mov r1, #0x20
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x30]
    blx r2
    ldmfd sp!, {r4, pc}
}
// clang-format on
