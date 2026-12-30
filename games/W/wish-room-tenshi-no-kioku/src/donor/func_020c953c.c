/* compiler: 1.2/sp2p3  */
/* func_0200af30 from cooking-mama/src/auto/func_0200af30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c9274();
extern s32 func_020c9580(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_021fb670;
extern M2C_UNK func_020c928c;
s32 func_020c953c(void) {
    s32 temp_r0;

    temp_r0                                      = func_020c9580(&func_020c928c, 0);
    (*(s32 *) ((s8 *) (&data_021fb670) + (0xC))) = temp_r0;
    if (temp_r0 == 0) {
        func_020c9274();
    }
    return (*(s32 *) ((s8 *) (&data_021fb670) + (0xC)));
}
