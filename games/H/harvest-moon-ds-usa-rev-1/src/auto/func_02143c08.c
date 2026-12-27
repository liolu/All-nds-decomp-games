/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c534 from children-of-mana/src/auto/func_0205c534.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02143c1c(void);
extern void func_02143cac(void);
// clang-format off
asm void func_02143c08(void)
{
    stmdb sp!, {lr}
    bl func_02143c1c
    bl func_02143cac
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
