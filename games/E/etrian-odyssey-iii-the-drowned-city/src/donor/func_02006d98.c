/* compiler: 2.0/sp1p5  */
/* func_0201f2b4 from crafting-mama/src/auto/func_0201f2b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_020eda5c;
s32 func_02006d98(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if ((u32) arg0 > (u32) (*(u32 *) ((s8 *) (&data_020eda5c) + (4)))) {
        if ((u32) (arg0 - (*(u32 *) ((s8 *) (&data_020eda5c) + (4)))) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else {
        var_r4 = 1;
        if ((u32) ((*(u32 *) ((s8 *) (&data_020eda5c) + (4))) - arg0) >= 0x80000000U) {
            var_r4 = 0;
        }
    }
    _Z20SetIRQInterruptStatei(temp_r0);
    return var_r4;
}
