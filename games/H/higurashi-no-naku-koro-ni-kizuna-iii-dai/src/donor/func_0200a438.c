/* compiler: 2.0/sp1p5  */
/* func_0203f28c from blue-dragon-plus/src/auto/func_0203f28c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_020fe14c;
s32 func_0200a438(void) {
    s32 temp_r0;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if ((*(s32 *) ((s8 *) (&data_020fe14c) + (0x1C))) != 0) {
        _Z20SetIRQInterruptStatei(temp_r0);
        return 0;
    }
    (*(s32 *) ((s8 *) (&data_020fe14c) + (0x1C))) = 1;
    _Z20SetIRQInterruptStatei(temp_r0);
    return 1;
}
