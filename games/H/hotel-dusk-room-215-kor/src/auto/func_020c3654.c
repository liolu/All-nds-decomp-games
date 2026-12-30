/* ASM: NitroSDK MIi_CpuClear16, `asm void` in the original
 * (pret/pokediamond arm9/lib/NitroSDK/src/MI_memory.c). */
/* Its conditional instructions are assembled as short branches by this compiler version. */
// clang-format off
asm void func_020c3654(void) {
    mov r3, #0
@1:
    cmp r3, r2
    blt @2
    b @3
@2:
    strh r0, [r1, r3]
@3:
    blt @4
    b @5
@4:
    add r3, r3, #2
@5:
    blt @1
    bx lr
}
// clang-format on
