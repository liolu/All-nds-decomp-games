/* compiler: 1.2/sp2p3  */
/* func_0200e0a4 from atama-de-do-kotencotenco/src/donor/func_0200e0a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3358(void);
extern void func_020c336c(M2C_UNK);
extern s32 data_021fb6a4;
s32 func_020ca508(void) {
    s32 temp_r0;

    temp_r0 = func_020c3358();
    if (data_021fb6a4 != 0) {
        func_020c336c(temp_r0);
        return 0;
    }
    data_021fb6a4 = 1;
    func_020c336c(temp_r0);
    return 1;
}
