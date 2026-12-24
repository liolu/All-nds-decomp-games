/* compiler: 1.2/sp2p3  */
/* func_0200e0a4 from atama-de-do-kotencotenco/src/donor/func_0200e0a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c306c(void);
extern void func_020c3080(M2C_UNK);
extern s32 data_021fb624;
s32 func_020ca21c(void) {
    s32 temp_r0;

    temp_r0 = func_020c306c();
    if (data_021fb624 != 0) {
        func_020c3080(temp_r0);
        return 0;
    }
    data_021fb624 = 1;
    func_020c3080(temp_r0);
    return 1;
}
