#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02022d80();
extern void func_02023108();
extern void func_020231d8();
extern void func_0204c098();
extern void func_0204c0e4();
extern void func_0204c10c();
extern void func_0204c158();
extern void func_0204c164();
extern void func_0204c464();
extern void func_0204c4e0();
extern void func_02054798();
extern void func_020547a8();
extern void func_02054d34();
extern void func_02058728();
extern void func_0205894c();
extern void func_02058c68();
extern void func_02077adc();
extern void func_02093a3c();
extern void func_02093bf8();
extern void func_02093e3c();
extern void func_02095120();
extern void func_020997ec();
extern void func_0209a364();
extern void func_020a1884();
extern char data_020ae724[];
extern char data_020b8d8c[];
extern char data_020bfc1c[];
extern char data_020c3b24[];
// clang-format off
asm void func_0202278c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x44
    mov r4, r1
    ldr r1, =data_020c3b24
    mov r10, r0
    ldrsb r1, [r1, #0xfc]
    ldr r0, =data_020c3b24
    bl func_02058728
    ldr r1, [r0, #0x24]
    ldr r0, =data_020c3b24
    bl func_0205894c
    ldr r0, [r0, #0x4]
    ldr r1, =data_020b8d8c
    bl func_0209a364
    str r0, [sp, #0x10]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    mov r1, r4
    bl func_02093e3c
    mov r4, r0
    mvn r0, #0x0
    cmp r4, r0
    addeq sp, sp, #0x44
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    bl func_020a1884
    ldr r0, [r0, #0x14]
    mov r1, r4
    bl func_02093a3c
    movs r1, r0
    addeq sp, sp, #0x44
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    bl func_020231d8
    bl func_020a1884
    ldr r0, [r0, #0x14]
    mov r1, r4
    bl func_02093bf8
    ldr r1, [r10, #0x168]
    mvn r0, #0x0
    cmp r1, r0
    beq L_020228f4
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r1, [r10, #0x168]
    bl func_02093a3c
    str r0, [r10, #0x164]
    bl func_02095120
    ldr r0, [r0, #0x8]
    str r0, [r10, #0x15c]
    ldr r0, [r10, #0x164]
    bl func_02095120
    ldr r0, [r0, #0x0]
    mov r0, r0, lsl #0x3
    str r0, [r10, #0x14c]
    ldr r0, [r10, #0x164]
    bl func_02095120
    ldr r0, [r0, #0x4]
    mov r0, r0, lsl #0x3
    str r0, [r10, #0x150]
    ldr r0, [r10, #0x144]
    cmp r0, #0x0
    ble L_02022898
    ldr r1, [r10, #0x14c]
    cmp r1, #0x0
    beq L_02022894
    bl func_02077adc
L_02022894:
    str r0, [r10, #0x154]
L_02022898:
    ldr r0, [r10, #0x148]
    cmp r0, #0x0
    ble L_020228b8
    ldr r1, [r10, #0x150]
    cmp r1, #0x0
    beq L_020228b4
    bl func_02077adc
L_020228b4:
    str r0, [r10, #0x158]
L_020228b8:
    ldr r0, [r10, #0x15c]
    mov r0, r0, lsl #0x2
    bl func_020997ec
    str r0, [r10, #0x160]
    ldr r0, [r10, #0x15c]
    mov r2, #0x0
    cmp r0, #0x0
    ble L_020228f4
    mov r1, r2
L_020228dc:
    ldr r0, [r10, #0x160]
    str r1, [r0, r2, lsl #0x2]
    ldr r0, [r10, #0x15c]
    add r2, r2, #0x1
    cmp r2, r0
    blt L_020228dc
L_020228f4:
    ldr r1, [r10, #0x178]
    mvn r0, #0x0
    cmp r1, r0
    beq L_02022c04
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r1, [r10, #0x178]
    bl func_02093a3c
    str r0, [r10, #0x174]
    bl func_02095120
    ldr r1, [r0, #0x0]
    ldr r0, [r10, #0x174]
    mov r1, r1, lsl #0x3
    str r1, [sp, #0xc]
    bl func_02095120
    ldr r0, [r0, #0x4]
    ldr r1, [r10, #0x16c]
    mov r0, r0, lsl #0x3
    str r0, [sp, #0x14]
    cmp r1, #0x0
    mov r8, #0x0
    ble L_02022c04
    mov r0, r0, lsl #0xc
    str r0, [sp, #0x8]
    ldr r0, [sp, #0xc]
    ldr r5, =data_020bfc1c
    mov r0, r0, lsl #0xc
    mov r9, r8
    str r0, [sp, #0x4]
    mvn r7, #0x0
    add r6, sp, #0x30
    add r4, sp, #0x24
    add r11, sp, #0x18
L_02022978:
    ldr r0, =data_020c3b24
    mov r1, r8
    bl func_02058c68
    cmp r0, #0x0
    beq L_02022bf0
    ldr r0, [r10, #0x170]
    add r0, r0, r9
    add r1, r0, #0xf4
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, [r10, #0x170]
    add r2, r0, r9
    ldr r1, [r2, #0xec]
    ldr r0, [sp, #0xc]
    sub r0, r1, r0, lsl #0xb
    str r0, [r2, #0xec]
    ldr r0, [r10, #0x170]
    add r2, r0, r9
    ldr r1, [r2, #0xf0]
    ldr r0, [sp, #0x14]
    sub r0, r1, r0, lsl #0xb
    str r0, [r2, #0xf0]
    ldr r0, [r10, #0x170]
    ldr r1, [r10, #0x17c]
    add r0, r0, r9
    bl func_0204c0e4
    ldr r0, [r10, #0x170]
    mov r1, #0x3
    add r0, r0, r9
    bl func_0204c10c
    ldr r0, [r10, #0x170]
    mov r1, #0x0
    add r0, r0, r9
    bl func_0204c098
    ldr r0, [r10, #0x170]
    ldr r1, [sp, #0x4]
    ldr r2, [sp, #0x8]
    add r0, r0, r9
    bl func_0204c164
    ldr r0, [r10, #0x170]
    add r0, r0, r9
    ldr r3, [r0, #0x0]
    ldr r1, [r0, #0xec]
    ldr r2, [r0, #0xf0]
    ldr r3, [r3, #0x14]
    blx r3
    str r7, [sp, #0x0]
    ldr r0, [r10, #0x170]
    mov r1, #0xf
    add r0, r0, r9
    mov r2, r7
    mov r3, r7
    bl func_0204c464
    ldr r0, [r10, #0x170]
    mov r1, #0x1
    add r0, r0, r9
    bl func_0204c158
    ldr r0, [r10, #0x170]
    mov r3, r7
    add r0, r0, r9
    ldr r1, [r0, #0xe8]
    add r2, r1, #0x1
    bl func_0204c4e0
    ldr r0, [r10, #0x170]
    add r0, r0, r9
    ldr r1, [r0, #0xe4]
    ldr r0, =0x12186b28
    cmp r1, r0
    bne L_02022af0
    ldr r0, =data_020ae724
    add r3, sp, #0x38
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r6
    bl func_02054798
    mov r0, #0x1
    str r0, [sp, #0x0]
    mov r0, r5
    mov r1, r6
    add r2, sp, #0x38
    mov r3, #0x3
    bl func_02054d34
    ldr r0, [sp, #0x34]
    cmp r0, #0x3
    bne L_02022ae4
    ldr r0, [r10, #0x170]
    mov r1, #0x52
    add r0, r0, r9
    mov r2, #0x53
    mov r3, r7
    bl func_0204c4e0
L_02022ae4:
    mov r0, r6
    bl func_020547a8
    b L_02022bbc
L_02022af0:
    ldr r0, =0x3dba27ab
    cmp r1, r0
    bne L_02022b58
    ldr r0, =0x3e7837a9
    str r0, [sp, #0x2c]
    mov r0, r4
    bl func_02054798
    mov r0, #0x1
    str r0, [sp, #0x0]
    mov r0, r5
    mov r1, r4
    add r2, sp, #0x2c
    mov r3, #0x1
    bl func_02054d34
    ldr r0, [sp, #0x28]
    cmp r0, #0x0
    ble L_02022b4c
    ldr r0, [r10, #0x170]
    mov r1, #0x54
    add r0, r0, r9
    mov r2, #0x55
    mov r3, r7
    bl func_0204c4e0
L_02022b4c:
    mov r0, r4
    bl func_020547a8
    b L_02022bbc
L_02022b58:
    ldr r0, =0xbe59689a
    cmp r1, r0
    bne L_02022bbc
    ldr r0, =0x99a2c231
    str r0, [sp, #0x20]
    mov r0, r11
    bl func_02054798
    mov r0, #0x1
    str r0, [sp, #0x0]
    mov r0, r5
    mov r1, r11
    add r2, sp, #0x20
    mov r3, #0x1
    bl func_02054d34
    ldr r0, [sp, #0x1c]
    cmp r0, #0x5
    bne L_02022bb4
    ldr r0, [r10, #0x170]
    mov r1, #0x56
    add r0, r0, r9
    mov r2, #0x57
    mov r3, r7
    bl func_0204c4e0
L_02022bb4:
    mov r0, r11
    bl func_020547a8
L_02022bbc:
    ldr r0, [r10, #0x170]
    add r0, r0, r9
    ldr r1, [r0, #0xe4]
    ldr r0, [sp, #0x10]
    cmp r0, r1
    bne L_02022bf0
    str r8, [r10, #0x190]
    ldr r0, [r10, #0x170]
    mov r1, #0x58
    add r0, r0, r9
    mov r2, #0x5c
    mov r3, r7
    bl func_0204c4e0
L_02022bf0:
    add r9, r9, #0xf8
    add r8, r8, #0x1
    ldr r0, [r10, #0x16c]
    cmp r8, r0
    blt L_02022978
L_02022c04:
    mov r0, r10
    bl func_02023108
    mov r0, r10
    bl func_02022d80
    add sp, sp, #0x44
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
