/* compiler: 1.2/sp2p3  */
/* func_0200af74 from cooking-mama/src/auto/func_0200af74.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3358(void);
extern void func_020c336c(M2C_UNK);
extern M2C_UNK func_020c929c(void);
extern M2C_UNK data_021fb670;
s32 func_020c9580(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020c3358();
    if ((*(s32 *) ((s8 *) (&data_021fb670) + (0))) != 0) {
        func_020c336c(temp_r0);
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_021fb670) + (0))) = 1;
    func_020c336c(temp_r0);
    (*(s32 *) ((s8 *) (&data_021fb670) + (4))) = arg0;
    (*(s32 *) ((s8 *) (&data_021fb670) + (8))) = arg1;
    if (func_020c929c() != 0) {
        return 0;
    }
    return 3;
}
