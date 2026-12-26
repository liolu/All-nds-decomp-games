/* compiler: 2.0/sp1p5  */
/* func_0200501c from atama-de-do-kotencotenco/src/donor/func_0200501c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void OS_UnlockCartridge();
// clang-format off
asm void OS_UnLockCartridge(void) {
    ldr r1, =OS_UnlockCartridge
    bx r1
}
// clang-format on
