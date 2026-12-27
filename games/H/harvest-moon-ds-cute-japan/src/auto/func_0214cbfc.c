/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
/* func_0205c534 from children-of-mana/src/auto/func_0205c534.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0214cc10(void);
extern void func_0214cca0(void);
// clang-format off
asm void func_0214cbfc(void)
{
    stmdb sp!, {lr}
    bl func_0214cc10
    bl func_0214cca0
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
