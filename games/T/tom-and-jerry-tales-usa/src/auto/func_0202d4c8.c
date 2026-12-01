#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020015c8();
extern void func_020015e4();
extern void func_0200162c();
extern void func_020219b0();
extern void func_020223c0();
extern void func_02030f18();
extern void func_020314a8();
extern void func_020321c4();
extern void func_02032514();
extern void func_02032ba0();
extern void func_0203308c();
extern void func_020338e8();
extern void func_020352b4();
extern void func_0203a26c();
extern void func_0203b944();
extern void func_0203b958();
extern void func_0203cd04();
extern void func_0203cd34();
extern void func_0203cf44();
extern void func_0203cfc8();
extern void func_0203d070();
extern void func_0203d470();
extern void func_0203de3c();
extern void func_0203de4c();
extern void func_0203de5c();
extern void func_0203de70();
extern char data_0206cc5c[];
extern char data_0206cc7c[];
extern char data_0206cc90[];
extern char data_0206e660[];
extern char data_0206e678[];
extern char data_0206e684[];
extern char data_020881c0[];
extern char data_020881d8[];
extern char data_02088214[];
extern char data_020b8b24[];
extern char data_020b8b4c[];
extern char data_020b8b74[];
extern char data_020b8b9c[];
// clang-format off
asm void func_0202d4c8(void) {
    stmfd sp!, {r3, lr}
    sub sp, sp, #0x10
    bl func_020015e4
    mov r0, #0x6
    bl func_0200162c
    mov r0, #0x7
    bl func_020219b0
    mov r1, #0x4000000
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r1, #0x0]
    ldrh r0, [r1, #0x8]
    bic r0, r0, #0x3
    orr r0, r0, #0x3
    strh r0, [r1, #0x8]
    bl func_020314a8
    bl func_020321c4
    bl func_02032514
    bl func_0203a26c
    bl func_02032ba0
    bl func_0203308c
    mov r0, #0x1
    mov r1, #0x3f
    mov r2, r0
    mov r3, #0x1f
    bl func_020352b4
    ldr r0, =data_0206e684
    bl func_020338e8
    mov r0, #0x1
    bl func_0203b944
    mov r0, #0x0
    bl func_0203b958
    mov r0, #0x0
    bl func_0203b944
    mov r0, #0x0
    bl func_0203b958
    mov r2, #0x1
    ldr r0, =data_020881c0
    add r1, r0, #0x7
    swpb r0, r2, [r1]
    bl func_020015c8
    ldr r0, =data_0206cc5c
    ldr r1, =data_020881d8
    ldr r2, =data_0206e684
    ldr r3, =data_0206e678
    bl func_02030f18
    ldr r0, =data_0206cc7c
    ldr r1, =data_0206e660
    ldr r2, =data_0206e684
    ldr r3, =data_0206e678
    bl func_02030f18
    bl func_0203cd04
    mov r0, #0xe
    str r0, [sp, #0x0]
    mov r0, #0x4
    str r0, [sp, #0x4]
    mov r2, #0x0
    str r2, [sp, #0x8]
    str r2, [sp, #0xc]
    mov r0, #0x3
    mov r1, #0x1
    mov r3, r2
    bl func_0203cf44
    mov r0, #0xc
    str r0, [sp, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x4]
    mov r1, #0x1
    str r1, [sp, #0x8]
    str r0, [sp, #0xc]
    mov r1, #0x3
    mov r2, r0
    mov r3, r0
    bl func_0203cf44
    mov r1, #0xd
    mov r0, #0x2
    str r1, [sp, #0x0]
    mov r1, r0
    str r0, [sp, #0x4]
    mov r3, #0x1
    mov r2, #0x0
    str r3, [sp, #0x8]
    bl func_0203cfc8
    mov r1, #0xd
    mov r0, #0x1
    str r1, [sp, #0x0]
    mov r1, #0x2
    str r1, [sp, #0x4]
    mov r3, r0
    mov r1, #0x5
    mov r2, #0x0
    str r0, [sp, #0x8]
    bl func_0203cfc8
    ldr ip, =data_020b8b74
    ldr r0, =data_0206cc90
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str ip, [sp, #0x0]
    bl func_0203d470
    ldr r0, =data_020b8b24
    bl func_0203d070
    ldr r0, =data_020b8b9c
    bl func_0203d070
    ldr r0, =data_020b8b74
    bl func_0203d070
    ldr r0, =data_020b8b4c
    bl func_0203d070
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x0]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x78]
    bl func_0203cd34
    mov r0, #0x0
    bl func_0203de3c
    ldr r0, =data_020881c0
    ldr r0, [r0, #0x18]
    bl func_0203de70
    mov r0, #0x0
    bl func_0203de5c
    mov r0, #0x0
    bl func_0203de4c
    ldr r0, =data_02088214
    bl func_020223c0
    add sp, sp, #0x10
    ldmfd sp!, {r3, pc}
}
// clang-format on
