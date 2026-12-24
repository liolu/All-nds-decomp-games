/* compiler: 2.0/sp1p5  */
/* RTC_GetDateAsync from blue-dragon-awakened-shadow/src/auto/RTC_GetDateAsync.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK func_0200ba68(void);
extern M2C_UNK data_020fe178;
s32 func_0200b32c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if ((*(s32 *) ((s8 *) (&data_020fe178) + (0xC))) != 0) {
        _Z20SetIRQInterruptStatei(temp_r0);
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_020fe178) + (0xC))) = 1;
    _Z20SetIRQInterruptStatei(temp_r0);
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x20))) = 0;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x24))) = 0;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x14))) = arg0;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x10))) = arg1;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x1C))) = arg2;
    if (func_0200ba68() != 0) {
        return 0;
    }
    return 3;
}
