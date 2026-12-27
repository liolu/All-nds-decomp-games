/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
void func_ov007_020c2194(void);
void func_ov007_020c2464(void);
// clang-format off
asm void func_ov007_020c24d4(void) {
    stmfd sp!, {r1, r4, lr}
    ldr r2, [r1, #0x6c]
    cmp r2, #1
    add r0, r3, #0x200
    str r4, [r1, #0x74]
    addne r3, r1, #0x28
    addne r4, r3, #0x20
    addeq r4, r1, #0x28
    addeq r3, r4, #0x20
    stmia r3, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, r4
    bl func_ov007_020c2464
    stmfd sp!, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, r4
    bl func_ov007_020c2464
    mov r2, #0x20
    bl func_ov007_020c2194
    ldmfd sp!, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, #0x20
    bl func_ov007_020c2194
    mov r2, r3
    bl func_ov007_020c2464
    mov r2, #0x20
    bl func_ov007_020c2194
    ldmia r3, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, #0x20
    bl func_ov007_020c2194
    ldmfd sp!, {r1, r4, pc}
}
// clang-format on
