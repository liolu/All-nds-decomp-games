/* compiler: 2.0/sp1p5  */
/* func_02009304 from atama-de-do-kotencotenco/src/donor/func_02009304.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern char data_021fcea4[];
extern char data_021fcea8[];
extern char data_021fceac[];
extern char data_021fceb0[];
extern char data_021fceb4[];
extern char data_021fceb8[];
extern char data_021fcebc[];
extern char data_021fcec0[];
extern char data_021fcec4[];
extern char data_021fcf00[];
extern char data_021fd180[];
extern char data_021fe180[];
extern char data_021fe968[];
extern char data_021fe9e0[];
extern void func_020c6708();
extern void func_020c6968();
extern void func_020c6b28();
extern void func_020c6b70();
extern void func_020c6f38();
// clang-format off
asm void func_020c6d40(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #4
    bl func_020c6708
    ldr r3, =data_021fd180
    ldr r0, =data_021fcea4
    mov r4, #0
    str r3, [r0]
    mov r1, r3
    mov r0, #0x18
L_02019ec0:
    add r4, r4, #1
    mla r2, r4, r0, r1
    cmp r4, #0xff
    str r2, [r3], #0x18
    blt L_02019ec0
    ldr r7, =data_021fe180
    mov r10, #0
    ldr r5, =data_021fceac
    ldr r4, =data_021fceb0
    ldr lr, =data_021fcec0
    ldr r12, =data_021fceb8
    ldr r3, =data_021fcebc
    ldr r1, =data_021fcea8
    ldr r9, =data_021fe968
    ldr r6, =data_021fceb4
    ldr r2, =data_021fcec4
    mov r8, #1
    ldr r0, =data_021fcf00
    ldr r11, =data_021fe9e0
    str r9, [r6]
    str r10, [r7, #0x7e8]
    str r10, [r5]
    str r10, [r4]
    str r10, [lr]
    str r10, [r12]
    str r10, [r3]
    str r8, [r2]
    str r10, [r1]
    str r0, [r11]
    bl func_020c6f38
    mov r0, r8
    bl func_020c6b70
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r2, #0x1d
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl func_020c6b28
    mov r0, r8
    bl func_020c6968
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
