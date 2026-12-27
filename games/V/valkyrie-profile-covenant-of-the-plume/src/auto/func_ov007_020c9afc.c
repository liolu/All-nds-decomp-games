/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9ba4(void);
void func_ov007_020cbc6c(void);
void func_ov007_020cbcdc(void);
// clang-format off
asm void func_ov007_020c9afc(void) {
    tst r3, #0x80000000
    beq func_ov007_020c9ba4
    add r3, r3, r3
    sub r2, r2, #1
    stmfd sp!, {r10, r11, ip, lr}
    mov r4, #0
    mov r5, #0
    mov r6, #0
    mov r7, #0
    mov r8, #0
    mov r9, #0
    mov r10, #0
    mov r11, #0
    add ip, r0, #0x1b4
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    stmia ip!, {r4, r5, r6, r7, r8, r9, r10, r11}
    add ip, r0, #0x74
    bl func_ov007_020cbc6c
    sub ip, ip, r0
    add r4, pc, #0x38
    add r4, r4, #0x2600
    cmp ip, #0x78
    movle pc, r4
    add r4, pc, #8
    add r4, r4, #0x2500
    cmp ip, #0x80
    movle pc, r4
    add r4, pc, #0x4c
    add r4, r4, #0x2300
    cmp ip, #0x9c
    movle pc, r4
    b func_ov007_020cbcdc
}
// clang-format on
