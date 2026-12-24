/* compiler: 2.0/sp1p5  */
/* func_02009304 from atama-de-do-kotencotenco/src/donor/func_02009304.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern char data_021f9964[];
extern char data_021f9968[];
extern char data_021f996c[];
extern char data_021f9970[];
extern char data_021f9974[];
extern char data_021f9978[];
extern char data_021f997c[];
extern char data_021f9980[];
extern char data_021f9984[];
extern char data_021f99c0[];
extern char data_021f9c40[];
extern char data_021fac40[];
extern char data_021fb428[];
extern char data_021fb4a0[];
extern void func_020c4560();
extern void func_020c47c0();
extern void func_020c4980();
extern void func_020c49c8();
extern void func_020c4d90();
// clang-format off
asm void func_020c4b98(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #4
    bl func_020c4560
    ldr r3, =data_021f9c40
    ldr r0, =data_021f9964
    mov r4, #0
    str r3, [r0]
    mov r1, r3
    mov r0, #0x18
L_020192a8:
    add r4, r4, #1
    mla r2, r4, r0, r1
    cmp r4, #0xff
    str r2, [r3], #0x18
    blt L_020192a8
    ldr r7, =data_021fac40
    mov r10, #0
    ldr r5, =data_021f996c
    ldr r4, =data_021f9970
    ldr lr, =data_021f9980
    ldr r12, =data_021f9978
    ldr r3, =data_021f997c
    ldr r1, =data_021f9968
    ldr r9, =data_021fb428
    ldr r6, =data_021f9974
    ldr r2, =data_021f9984
    mov r8, #1
    ldr r0, =data_021f99c0
    ldr r11, =data_021fb4a0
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
    bl func_020c4d90
    mov r0, r8
    bl func_020c49c8
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r2, #0x1d
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl func_020c4980
    mov r0, r8
    bl func_020c47c0
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
