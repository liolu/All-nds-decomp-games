#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020015c8();
extern void func_020015e4();
extern void func_0200162c();
extern void func_02004e70();
extern void func_0201f2a8();
extern void func_0201f4c0();
extern void func_020219b0();
extern void func_020223c0();
extern void func_020226ec();
extern void func_02022c08();
extern void func_02022cf8();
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
extern void func_0203bc68();
extern void func_0203cd04();
extern void func_0203cd34();
extern void func_0203cda8();
extern void func_0203cf44();
extern void func_0203cfc8();
extern void func_0203d070();
extern void func_0203d470();
extern void func_0203d718();
extern void func_0203d8b0();
extern void func_0203de3c();
extern void func_0203de4c();
extern void func_0203de5c();
extern void func_0203de70();
extern void func_020421f4();
extern void GX_DispOn();
extern void OS_SPrintf();
extern char data_02063fa0[];
extern char data_02063fb0[];
extern char data_02063fc0[];
extern char data_02063fd8[];
extern char data_020692cc[];
extern char data_0206b138[];
extern char data_0206b15c[];
extern char data_0206b174[];
extern char data_0206b190[];
extern char data_0206b1b0[];
extern char data_0206b60c[];
extern char data_0206b62c[];
extern char data_0206b648[];
extern char data_0206b670[];
extern char data_0206b698[];
extern char data_0206b6c0[];
extern char data_0206b6e4[];
extern char data_0206b6e8[];
extern char data_0206b6f0[];
extern char data_0206b6fc[];
extern char data_0206b70c[];
extern char data_0206b71c[];
extern char data_0206e660[];
extern char data_0206e670[];
extern char data_0206e678[];
extern char data_0206e684[];
extern char data_0206e6b4[];
extern char data_0206e6d4[];
extern char data_02087588[];
extern char data_020875ec[];
extern char data_02087620[];
extern char data_02087668[];
extern char data_020876cc[];
extern char data_020b8b24[];
extern char data_020b8b4c[];
extern char data_020b8b9c[];
// clang-format off
asm void func_0201e028(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    bl func_020015e4
    mov r0, #0x6
    bl func_0200162c
    mov r0, #0x6
    bl func_020219b0
    mov r1, #0x4000000
    ldr r0, [r1, #0x0]
    add r3, r1, #0x1000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x100
    str r0, [r1, #0x0]
    ldr r1, [r3, #0x0]
    ldr r0, =data_0206b60c
    bic r1, r1, #0x1f00
    str r1, [r3, #0x0]
    ldr r2, [r3, #0x0]
    ldr r1, =data_0206e670
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1700
    str r2, [r3, #0x0]
    ldr r2, =data_0206e684
    ldr r3, =data_0206e678
    bl func_02030f18
    ldr r0, =data_0206b62c
    ldr r1, =data_0206e660
    ldr r2, =data_0206e684
    ldr r3, =data_0206e678
    bl func_02030f18
    bl func_0203cd04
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
    bl func_020015c8
    mov r0, #0x1
    bl func_0203b944
    mov r0, #0x1
    bl func_0203b958
    mov r0, #0xc
    str r0, [sp, #0x0]
    mov r2, #0x0
    str r2, [sp, #0x4]
    mov r0, #0x2
    str r0, [sp, #0x8]
    str r2, [sp, #0xc]
    mov r0, #0x1
    mov r1, #0x5
    mov r3, r2
    bl func_0203cf44
    mov r0, #0xd
    str r0, [sp, #0x0]
    mov r0, #0x2
    str r0, [sp, #0x4]
    mov r0, #0x3
    str r0, [sp, #0x8]
    mov r0, #0x0
    mov r1, #0x4
    mov r2, r0
    mov r3, #0x1
    bl func_0203cfc8
    mov r2, #0x0
    mov r1, #0x1
    str r2, [sp, #0x0]
    mov r3, r1
    str r1, [sp, #0x4]
    mov r4, #0x3
    mov r0, #0x2
    str r4, [sp, #0x8]
    bl func_0203cfc8
    mov r0, #0xe
    mov r2, #0x0
    str r0, [sp, #0x0]
    mov r0, #0x4
    stmib sp, {r0, r2}
    mov r3, r2
    mov r0, r4
    mov r1, #0x6
    str r2, [sp, #0xc]
    bl func_0203cf44
    ldr r0, =data_020b8b4c
    bl func_0203d070
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x78]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x0]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x50]
    bl func_0203cda8
    mov r0, #0x1
    bl func_0203de3c
    ldr r0, =data_0206e670
    ldr r0, [r0, #0x0]
    bl func_0203de70
    mov r0, #0x0
    bl func_0203de5c
    mov r0, #0x0
    bl func_0203de4c
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x2
    beq L_0201e238
    cmp r0, #0x3
    beq L_0201e278
    cmp r0, #0x4
    beq L_0201e258
    b L_0201e298
L_0201e238:
    ldr r4, =data_020b8b24
    ldr r0, =data_0206b648
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    b L_0201e310
L_0201e258:
    ldr r4, =data_020b8b24
    ldr r0, =data_0206b670
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    b L_0201e310
L_0201e278:
    ldr r4, =data_020b8b24
    ldr r0, =data_0206b698
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    b L_0201e310
L_0201e298:
    ldr r4, =data_020b8b24
    ldr r0, =data_0206b6c0
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    ldr r0, =0x4001000
    ldr r1, =data_02087588
    ldr r3, [r0, #0x0]
    ldr r2, =0x3f4a
    bic r3, r3, #0xe000
    orr r3, r3, #0x2000
    str r3, [r0, #0x0]
    ldrh r3, [r0, #0x48]
    bic r3, r3, #0x3f
    orr r3, r3, #0x16
    strh r3, [r0, #0x48]
    ldrh r3, [r0, #0x4a]
    bic r3, r3, #0x3f
    orr r3, r3, #0x17
    strh r3, [r0, #0x4a]
    ldr r1, [r1, #0x14]
    mov r1, r1, asr #0xc
    add r1, r1, #0x4e
    mov r1, r1, lsl #0x8
    and r1, r1, #0xff00
    orr r1, r1, #0xb2
    strh r1, [r0, #0x40]
    strh r2, [r0, #0x44]
L_0201e310:
    mov r10, #0x0
    ldr r6, =data_0206b190
    ldr r5, =data_0206e678
    ldr r4, =data_02063fc0
    mov r9, #0xc0
    mov r8, #0x3
    mov r7, r10
L_0201e32c:
    str r9, [sp, #0x0]
    str r8, [sp, #0x4]
    str r7, [sp, #0x8]
    str r7, [sp, #0xc]
    ldrb r2, [r4, r10]
    ldr r0, [r6, r10, lsl #0x2]
    mov r1, r5
    mov r3, r7
    bl func_0203bc68
    add r0, r10, #0x1
    and r10, r0, #0xff
    cmp r10, #0x8
    blo L_0201e32c
    mov r10, #0x0
    ldr r5, =data_0206b174
    ldr r11, =data_0206e678
    ldr r4, =data_02063fb0
    mov r9, #0xc0
    mov r8, #0x2
    mov r7, r10
    mov r6, #0x1
L_0201e380:
    str r9, [sp, #0x0]
    str r8, [sp, #0x4]
    str r7, [sp, #0x8]
    str r6, [sp, #0xc]
    ldrb r2, [r4, r10]
    ldr r0, [r5, r10, lsl #0x2]
    mov r1, r11
    mov r3, r7
    bl func_0203bc68
    add r0, r10, #0x1
    and r10, r0, #0xff
    cmp r10, #0x7
    blo L_0201e380
    mov r10, #0x0
    ldr r6, =data_0206b1b0
    ldr r5, =data_0206e678
    ldr r4, =data_02063fd8
    mov r9, #0xc0
    mov r8, #0x2
    mov r7, r10
L_0201e3d0:
    str r9, [sp, #0x0]
    str r8, [sp, #0x4]
    str r7, [sp, #0x8]
    str r8, [sp, #0xc]
    ldrb r2, [r4, r10]
    ldr r0, [r6, r10, lsl #0x2]
    mov r1, r5
    mov r3, r7
    bl func_0203bc68
    add r0, r10, #0x1
    and r10, r0, #0xff
    cmp r10, #0xa
    blo L_0201e3d0
    mov r10, #0x0
    ldr r5, =data_0206b15c
    ldr r11, =data_0206e678
    ldr r4, =data_02063fa0
    mov r9, #0xc0
    mov r8, #0x1
    mov r7, r10
    mov r6, #0x3
L_0201e424:
    str r9, [sp, #0x0]
    str r8, [sp, #0x4]
    str r7, [sp, #0x8]
    str r6, [sp, #0xc]
    ldrb r2, [r4, r10]
    ldr r0, [r5, r10, lsl #0x2]
    mov r1, r11
    mov r3, r7
    bl func_0203bc68
    add r0, r10, #0x1
    and r10, r0, #0xff
    cmp r10, #0x6
    blo L_0201e424
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x1
    bne L_0201e504
    mov r0, #0x4d
    bl func_020421f4
    mov r2, r0
    ldr r0, =data_020876cc
    ldr r1, =data_0206b6e4
    bl OS_SPrintf
    mov r0, #0x0
    str r0, [sp, #0x0]
    ldr r1, =data_020b8b4c
    str r0, [sp, #0x4]
    ldr r0, =data_0206e670
    str r1, [sp, #0x8]
    ldr r3, [r0, #0x0]
    ldr r0, =data_020876cc
    mov r1, #0x5
    mov r2, #0x3
    bl func_0203d718
    mov r0, #0x4e
    bl func_020421f4
    mov r2, r0
    ldr r0, =data_020876cc
    ldr r1, =data_0206b6e8
    ldr r3, =data_0206e6b4
    ldr r4, =data_0206e6d4+0x6
    ldrb r3, [r3, #0x18]
    mov r3, r3, lsl #0x3
    ldrh r3, [r4, r3]
    bl OS_SPrintf
    mov r0, #0x0
    str r0, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r1, =data_020b8b4c
    ldr r0, =data_020876cc
    str r1, [sp, #0x8]
    mov r1, #0x7d
    mov r2, #0x3
    ldr r3, =data_0206e670
    ldr r3, [r3, #0x0]
    bl func_0203d718
L_0201e504:
    bl GX_DispOn
    bl func_0201f2a8
    ldr r0, =data_020875ec
    bl func_020223c0
    ldr r0, =func_0201f4c0
    mov r1, #0x0
    str r0, [sp, #0x0]
    str r1, [sp, #0x4]
    ldr r0, =data_0206b138
    ldr r1, =data_020875ec
    ldrb r2, [r0, #0x2]
    ldrb r3, [r0, #0x1]
    ldr r0, =data_02087668
    bl func_02022c08
    mov r0, #0x28
    str r0, [sp, #0x0]
    ldr r2, =data_0206b138
    ldr r0, =data_02087668
    ldrb r1, [r2, #0x2]
    ldrb r2, [r2, #0x1]
    mov r3, #0x64
    bl func_020226ec
    ldr r0, =data_02087588
    mov r2, #0x0
    str r2, [r0, #0x104]
    ldr r1, =func_0201f4c0
    ldr r3, =data_0206b138
    stmia sp, {r1, r2}
    ldrb r3, [r3, #0x1]
    ldr r0, =data_02087620
    ldr r1, =data_020875ec
    mov r2, #0x5
    bl func_02022c08
    mov r0, #0x28
    str r0, [sp, #0x0]
    ldr r2, =data_0206b138
    ldr r0, =data_02087620
    ldrb r2, [r2, #0x1]
    mov r1, #0x5
    mov r3, #0x64
    bl func_020226ec
    ldr r3, =data_02087588
    mov r1, #0x1
    mov r0, #0x0
    str r1, [r3, #0xbc]
    add r2, r3, #0x66
    swpb r0, r0, [r2]
    ldr r0, [r3, #0x70]
    bl func_0201f4c0
    ldr r1, =data_02087588
    mov r3, #0x0
    add r2, r1, #0x3
    swpb r1, r3, [r2]
    ldr r0, =data_02087620
    ldr r1, =data_02087668
    mov r2, #0x4
    bl func_02022cf8
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x1
    bne L_0201e64c
    ldr r1, =data_0206e670
    mov r0, #0x50
    ldr r5, [r1, #0x0]
    bl func_020421f4
    mov r1, r5
    bl func_0203d8b0
    rsb r0, r0, #0xf0
    mov r1, r0, lsl #0x10
    mov r0, #0x50
    mov r4, r1, lsr #0x10
    bl func_020421f4
    mov r1, #0x0
    str r1, [sp, #0x0]
    mov r1, #0x3
    str r1, [sp, #0x4]
    ldr r2, =data_020b8b9c
    mov r1, r4
    str r2, [sp, #0x8]
    mov r3, r5
    mov r2, #0xaa
    bl func_0203d718
L_0201e64c:
    ldr r0, =data_02087588
    ldr r0, [r0, #0x24]
    cmp r0, #0x0
    ldrne r0, =data_020692cc
    ldrne r0, [r0, #0x0]
    cmpne r0, #0x1
    addeq sp, sp, #0x1c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, =data_0206b6f0
    mov r2, #0x0
    add r1, sp, #0x10
    str r2, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    bl func_02004e70
    ldr r0, =data_0206b6fc
    add r1, sp, #0x10
    bl func_02004e70
    ldr r0, =data_0206b70c
    add r1, sp, #0x10
    bl func_02004e70
    ldr r0, =data_0206b71c
    add r1, sp, #0x10
    bl func_02004e70
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
