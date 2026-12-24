/* compiler: 2.0/sp1p5  */
/* SND_GetCurrentCommandTag from blue-dragon-awakened-shadow/src/auto/SND_GetCurrentCommandTag.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_020fc4c0;
s32 func_0200740c(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if ((*(s32 *) ((s8 *) (&data_020fc4c0) + (8))) == 0) {
        var_r4 = (*(s32 *) ((s8 *) (&data_020fc4c0) + (4)));
    } else {
        var_r4 = (*(s32 *) ((s8 *) (&data_020fc4c0) + (0x20)));
    }
    _Z20SetIRQInterruptStatei(temp_r0);
    return var_r4;
}
