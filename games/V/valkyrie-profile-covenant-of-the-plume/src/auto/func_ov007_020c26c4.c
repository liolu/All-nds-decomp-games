/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
void func_ov007_020c1d74(void);
void func_ov007_020c1da4(void);
void func_ov007_020c1fd4(void);
void func_ov007_020c24d4(void);
void func_ov007_020c2604(void);
// clang-format off
asm void func_ov007_020c26c4(void) {
    stmfd sp!, {r1, lr}
    mov r7, #0x400
    ldr r2, [r1, #0x6c]
    add r8, r1, #0xc0
    mla r3, r2, r7, r8
    eor r2, r2, #1
    mla r4, r2, r7, r8
    mov r8, r3
    add r7, r4, #0x200
    mov r2, #0x20
L_020c26ec:
    ldmia r7!, {r9, r10, r11, ip}
    stmia r8!, {r9, r10, r11, ip}
    subs r2, r2, #1
    bne L_020c26ec
    cmp r6, #0x7e
    bleq func_ov007_020c1d74
    blne func_ov007_020c1da4
    bl func_ov007_020c2604
    add r2, r1, #8
    bl func_ov007_020c1fd4
    bl func_ov007_020c24d4
    ldmfd sp!, {r1, pc}
}
// clang-format on
