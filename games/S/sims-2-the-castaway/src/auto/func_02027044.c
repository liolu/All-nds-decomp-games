#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02054300();
extern void func_0206bc80();
extern void func_0206f500();
extern void func_0206f518();
extern void func_020997e0();
extern void func_020a1884();
extern void func_020a7a94();
extern void func_020a7aa4();
extern void func_020a7af0();
extern void func_020a805c();
extern void func_020a8064();
extern void func_020a9cf8();
extern void func_020a9d58();
extern void func_020a9fe0();
extern void func_020ab9d8();
extern char data_020b9120[];
extern char data_020be394[];
extern char data_020bfbe8[];
extern char data_020c3b24[];
extern char data_020d6218[];
extern char func_02026f84[];
extern char func_02027004[];
extern char func_020a14ec[];
// clang-format off
asm void func_02027044(void) {
    stmfd sp!, {r3, r4, r5, lr}
    sub sp, sp, #0x1f8
    ldr r1, =data_020b9120
    mov r4, r0
    str r1, [r4, #0x0]
    mov r2, #0x0
    str r2, [r4, #0x4]
    str r2, [r4, #0x8]
    str r2, [r4, #0xc]
    str r2, [r4, #0x14]
    str r2, [r4, #0x638]
    ldr r0, =data_020c3b24
    str r2, [r4, #0x63c]
    ldr r1, [r0, #0x100]
    ldr r0, =data_020d6218
    str r1, [r4, #0x640]
    ldr r0, [r0, #0x4]
    add r1, r4, #0x10
    and r0, r0, #0x7c0
    mov r0, r0, lsr #0x6
    cmp r0, #0x6
    movge r2, #0x1
    swpb r0, r2, [r1]
    ldr r3, =data_020be394
    add r0, sp, #0xc
    add r1, sp, #0x108
    mov r2, #0x1e
    str r4, [r3, #0x0]
    bl func_020a7a94
    add r0, sp, #0x0
    add r1, sp, #0x18
    mov r2, #0x1e
    bl func_020a7a94
    mov r0, #0x7c
    bl func_020997e0
    movs r5, r0
    beq L_020270f0
    bl func_020a1884
    ldr r1, [r0, #0x14]
    mov r0, r5
    mov r2, #0x1
    bl func_020a9cf8
    mov r5, r0
L_020270f0:
    str r5, [r4, #0x18]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r2, [r4, #0x18]
    ldr r1, =0x6bd705b7
    add r3, sp, #0xc
    bl func_020ab9d8
    ldr r0, [r4, #0x18]
    ldr r1, =func_020a14ec
    mov r2, #0x0
    bl func_020a9d58
    mov r0, #0x7c
    bl func_020997e0
    movs r5, r0
    beq L_02027144
    bl func_020a1884
    ldr r1, [r0, #0x14]
    mov r0, r5
    mov r2, #0x0
    bl func_020a9cf8
    mov r5, r0
L_02027144:
    str r5, [r4, #0x1c]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r2, [r4, #0x1c]
    ldr r1, =0x3876ffb5
    add r3, sp, #0x0
    bl func_020ab9d8
    ldr r0, [r4, #0x1c]
    ldr r1, =func_020a14ec
    mov r2, #0x0
    bl func_020a9d58
    ldr r1, =0x6b69d7a8
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r4, #0x18]
    mov r1, #0x6
    bl func_020a9fe0
    str r0, [r4, #0x28]
    ldr r1, =0xcb4c0704
    add r0, sp, #0x0
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r4, #0x1c]
    mov r1, #0x6
    bl func_020a9fe0
    str r0, [r4, #0x2c]
    ldr r0, [r4, #0x28]
    bl func_020a8064
    str r0, [r4, #0x30]
    ldr r0, [r4, #0x2c]
    bl func_020a8064
    str r0, [r4, #0x34]
    ldrb r0, [r4, #0x10]
    ldr r1, =0x1ea4e5bb
    cmp r0, #0x0
    add r0, sp, #0xc
    beq L_02027240
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [r4, #0x18]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x24]
    ldr r1, =0x6183214b
    add r0, sp, #0xc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [r4, #0x18]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x20]
    ldr r0, [r4, #0x2c]
    ldr r1, =func_02026f84
    bl func_020a805c
    ldr r0, [r4, #0x28]
    ldr r1, =func_02027004
    bl func_020a805c
    b L_02027298
L_02027240:
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [r4, #0x18]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x20]
    ldr r1, =0x6183214b
    add r0, sp, #0xc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [r4, #0x18]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x24]
    ldr r0, [r4, #0x28]
    ldr r1, =func_02026f84
    bl func_020a805c
    ldr r0, [r4, #0x2c]
    ldr r1, =func_02027004
    bl func_020a805c
L_02027298:
    bl func_0206bc80
    mov r1, #0x1
    bl func_0206f500
    bl func_0206bc80
    mov r1, #0x1
    bl func_0206f518
    ldr r0, =data_020bfbe8
    bl func_02054300
    add r0, sp, #0x0
    bl func_020a7aa4
    add r0, sp, #0xc
    bl func_020a7aa4
    mov r0, r4
    add sp, sp, #0x1f8
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
