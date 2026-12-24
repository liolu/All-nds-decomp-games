#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020917e0();
extern void func_02091fbc();
extern void func_020a694c();
extern void func_020a7cd0();
// clang-format off
asm void func_02051234(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    mov r4, r0
    ldrh r0, [r4, #0x80]
    ldrsb r8, [r4, #0x64]
    ldrsb r6, [r4, #0x6f]
    tst r0, #0x10
    movne r2, #0x1
    moveq r2, #0x0
    ands r1, r0, #0x100
    mov r5, r8
    ldrsb r7, [r4, #0x74]
    beq L_0205132c
    cmp r2, #0x0
    ldrsb r5, [r4, #0x66]
    beq L_02051298
    ldrsb r3, [r4, #0x6c]
    cmp r3, #0x0
    movge r5, r3
    ldrsb r3, [r4, #0x72]
    cmp r3, #0x0
    movge r6, r3
    ldrsb r3, [r4, #0x77]
    cmp r3, #0x0
    movge r7, r3
L_02051298:
    tst r0, #0x8
    beq L_020512c8
    ldrsb r2, [r4, #0x69]
    cmp r2, #0x0
    movge r5, r2
    ldrsb r2, [r4, #0x71]
    cmp r2, #0x0
    movge r6, r2
    ldrsb r2, [r4, #0x76]
    cmp r2, #0x0
    movge r7, r2
    b L_020513e8
L_020512c8:
    ldrh r3, [r4, #0x34]
    tst r3, #0x1
    beq L_020513e8
    cmp r2, #0x0
    beq L_02051304
    ldrsb r2, [r4, #0x6d]
    cmp r2, #0x0
    movge r5, r2
    ldrsb r2, [r4, #0x73]
    cmp r2, #0x0
    movge r6, r2
    ldrsb r2, [r4, #0x78]
    cmp r2, #0x0
    movge r7, r2
    b L_020513e8
L_02051304:
    ldrsb r2, [r4, #0x67]
    cmp r2, #0x0
    movge r5, r2
    ldrsb r2, [r4, #0x70]
    cmp r2, #0x0
    movge r6, r2
    ldrsb r2, [r4, #0x75]
    cmp r2, #0x0
    movge r7, r2
    b L_020513e8
L_0205132c:
    cmp r2, #0x0
    beq L_02051358
    ldrsb r3, [r4, #0x6a]
    cmp r3, #0x0
    movge r5, r3
    ldrsb r3, [r4, #0x72]
    cmp r3, #0x0
    movge r6, r3
    ldrsb r3, [r4, #0x77]
    cmp r3, #0x0
    movge r7, r3
L_02051358:
    tst r0, #0x8
    beq L_02051388
    ldrsb r2, [r4, #0x68]
    cmp r2, #0x0
    movge r5, r2
    ldrsb r2, [r4, #0x71]
    cmp r2, #0x0
    movge r6, r2
    ldrsb r2, [r4, #0x76]
    cmp r2, #0x0
    movge r7, r2
    b L_020513e8
L_02051388:
    ldrh r3, [r4, #0x34]
    tst r3, #0x1
    beq L_020513e8
    cmp r2, #0x0
    beq L_020513c4
    ldrsb r2, [r4, #0x6b]
    cmp r2, #0x0
    movge r5, r2
    ldrsb r2, [r4, #0x73]
    cmp r2, #0x0
    movge r6, r2
    ldrsb r2, [r4, #0x78]
    cmp r2, #0x0
    movge r7, r2
    b L_020513e8
L_020513c4:
    ldrsb r2, [r4, #0x65]
    cmp r2, #0x0
    movge r5, r2
    ldrsb r2, [r4, #0x70]
    cmp r2, #0x0
    movge r6, r2
    ldrsb r2, [r4, #0x75]
    cmp r2, #0x0
    movge r7, r2
L_020513e8:
    cmp r1, #0x0
    beq L_02051440
    ldrsb r1, [r4, #0x6e]
    cmp r1, r5
    beq L_0205143c
    cmp r5, #0x0
    blt L_0205143c
    tst r0, #0x1
    movne r0, #0x1
    moveq r0, #0x0
    bl func_020917e0
    mov r1, r8, lsl #0x4
    str r1, [sp, #0x0]
    mov r1, #0x10
    str r1, [sp, #0x4]
    ldr r1, [r4, #0x3c]
    mov r3, r5, lsl #0x4
    mov r2, #0x0
    bl func_02091fbc
    add r1, r4, #0x6e
    swpb r0, r5, [r1]
L_0205143c:
    ldrsb r5, [r4, #0x64]
L_02051440:
    cmp r7, #0x0
    blt L_0205145c
    ldr r0, [r4, #0x44]
    cmp r0, #0x0
    beq L_0205145c
    mov r1, r7
    bl func_020a694c
L_0205145c:
    cmp r6, #0x0
    blt L_02051470
    ldr r0, [r4, #0x40]
    mov r1, r6
    bl func_020a694c
L_02051470:
    cmp r5, #0x0
    addlt sp, sp, #0x8
    ldmltfd sp!, {r4, r5, r6, r7, r8, pc}
    ldr r0, [r4, #0x40]
    mov r1, r5
    bl func_020a7cd0
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
