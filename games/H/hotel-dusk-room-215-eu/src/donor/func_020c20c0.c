/* compiler: 2.0/sp1p5  */
/* func_0200434c from atama-de-do-kotencotenco/src/donor/func_0200434c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern void func_020c5928();
extern void func_020c5a7c();
extern s32 data_02100438;
// clang-format off
asm void func_020c20c0(void) {
    stmfd sp!, {r4, lr}
    ldr r3, =data_02100438
    mov r4, r0
    ldr r0, [r3]
    mvn ip, #0x0
    mov lr, r1
    mov r3, r2
    cmp r0, ip
    mov ip, #0x6400000
    beq L_020177e4
    cmp r3, #0x30
    bls L_020177e4
    mov r1, r4
    add r2, ip, lr
    bl func_020c5928
    ldmfd sp!, {r4, lr}
    bx lr
L_020177e4:
    mov r0, r4
    mov r2, r3
    add r1, ip, lr
    bl func_020c5a7c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
