/* compiler: 2.0/sp1p5  */
/* func_0200b9cc from city-life-ds/src/auto/func_0200b9cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_02083aec;
s32 func_0200b2a0(void) {
    s32 temp_r0;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if ((*(s32 *) ((s8 *) (&data_02083aec) + (0x18))) != 0) {
        _Z20SetIRQInterruptStatei(temp_r0);
        return 0;
    }
    (*(s32 *) ((s8 *) (&data_02083aec) + (0x18))) = 1;
    _Z20SetIRQInterruptStatei(temp_r0);
    return 1;
}
