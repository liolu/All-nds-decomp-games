/* ASM: NitroSDK MIi_CpuCopy16, `asm void` in the original
 * (pret/pokediamond arm9/lib/NitroSDK/src/MI_memory.c). */
/* Its conditional instructions are assembled as short branches by this compiler version. */
// clang-format off
asm void func_020c367c(void) {
    mov ip, #0
@1:
    cmp ip, r2
    blt @2
    b @3
@2:
    ldrh r3, [r0, ip]
@3:
    blt @4
    b @5
@4:
    strh r3, [r1, ip]
@5:
    blt @6
    b @7
@6:
    add ip, ip, #2
@7:
    blt @1
    bx lr
}
// clang-format on
