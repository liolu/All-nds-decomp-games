/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
void func_ov007_020c1d74(void);
void func_ov007_020c1fd4(void);
void func_ov007_020c2194(void);
void func_ov007_020c2544(void);
void func_ov007_020c2604(void);
// clang-format off
asm void func_ov007_020c2684(void) {
    stmfd sp!, {r1, lr}
    bl func_ov007_020c2544
    add r4, r1, #0xc0
    add r3, r4, #0x400
    bl func_ov007_020c1d74
    bl func_ov007_020c2604
    add r2, r1, #0x8c0
    add r2, r2, #0xc10
    bl func_ov007_020c1fd4
    add r2, r1, #0x48
    stmia r2, {r5, r6, r7, r8, r9, r10, r11, ip}
    str r4, [r1, #0x74]
    add r0, r3, #0x200
    mov r2, #0x80
    bl func_ov007_020c2194
    ldmfd sp!, {r1, pc}
}
// clang-format on
