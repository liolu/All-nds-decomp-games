/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c534 from children-of-mana/src/auto/func_0205c534.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_021395d4(void);
extern void func_02139664(void);
// clang-format off
asm void func_021395c0(void)
{
    stmdb sp!, {lr}
    bl func_021395d4
    bl func_02139664
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
