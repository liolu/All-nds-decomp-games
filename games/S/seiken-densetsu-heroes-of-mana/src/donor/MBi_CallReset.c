/* compiler: 1.2/b56  */
/* func_02120204 from advance-wars-dual-strike/src/auto/func_02120204.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 WM_Reset();
extern M2C_UNK MBi_CheckWmErrcode();
extern void *p_mbi_param;
s32 MBi_CallReset(void) {
    s32 var_r4;

    var_r4 = WM_Reset((*(s32 *) ((s8 *) (p_mbi_param) + (0x508))));
    MBi_CheckWmErrcode(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
