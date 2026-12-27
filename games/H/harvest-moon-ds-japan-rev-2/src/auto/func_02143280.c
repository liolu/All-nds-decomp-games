/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
/* func_0205c534 from children-of-mana/src/auto/func_0205c534.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02143294(void);
extern void func_02143324(void);
// clang-format off
asm void func_02143280(void)
{
    stmdb sp!, {lr}
    bl func_02143294
    bl func_02143324
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
