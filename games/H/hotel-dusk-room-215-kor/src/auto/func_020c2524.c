/* ASM: hand-written assembly in the original: the interrupt master register is cleared by storing its own base
 * address in it, as in OSi_DoBoot (`asm void`, pret/pokediamond arm9/lib/NitroSDK/src/OS_reset.c). */
/* Waits for the first line of the screen with interrupts off. */
// clang-format off
asm void func_020c2524(void) {
    mov ip, #0x4000000
    ldr r1, [ip, #0x208]
    str ip, [ip, #0x208]
@1:
    ldrh r0, [ip, #0x6]
    cmp r0, #0x0
    bne @1
    str r1, [ip, #0x208]
    bx lr
}
// clang-format on
