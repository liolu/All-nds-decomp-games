/* compiler: 2.0/sp1p5  */
/* func_020566e0 from disgaea-ds/src/donor/func_020566e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_02081cec;
s32 func_020062ac(s32 arg0, s32 arg1) {
    s32 *temp_r1;
    s32 temp_r0;
    s32 temp_r4;

    temp_r0  = _Z20DisableIRQInterruptsv();
    temp_r1  = *((M2C_UNK *) ((s8 *) &data_02081cec + (arg0 * 4)));
    temp_r4  = *temp_r1;
    *temp_r1 = arg1;
    _Z20SetIRQInterruptStatei(temp_r0);
    return temp_r4;
}
