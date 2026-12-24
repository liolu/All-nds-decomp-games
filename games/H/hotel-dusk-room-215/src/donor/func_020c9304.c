/* compiler: 1.2/sp2p3  */
/* func_0200afe4 from cooking-mama/src/auto/func_0200afe4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c8f88();
extern s32 func_020c9348(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_021fb5f0;
extern M2C_UNK func_020c8fa0;
s32 func_020c9304(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                      = func_020c9348(arg0, &func_020c8fa0, 0);
    (*(s32 *) ((s8 *) (&data_021fb5f0) + (0xC))) = temp_r0;
    if (temp_r0 == 0) {
        func_020c8f88();
    }
    return (*(s32 *) ((s8 *) (&data_021fb5f0) + (0xC)));
}
