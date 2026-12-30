/* compiler: 1.2/sp2p3  */
/* func_020b0e78 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020b0e78.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020cc414();
extern s32 func_020cca84(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_021febb8;
extern M2C_UNK func_020cc42c;
s32 func_020cca40(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                       = func_020cca84(arg0, arg1, &func_020cc42c, 0);
    (*(s32 *) ((s8 *) (&data_021febb8) + (0x20))) = temp_r0;
    if (temp_r0 == 0) {
        func_020cc414();
    }
    return (*(s32 *) ((s8 *) (&data_021febb8) + (0x20)));
}
