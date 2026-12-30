/* compiler: 2.0/sp1p5  */
/* func_02021824 from atama-de-do-kotencotenco/src/donor/func_02021824.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c633c(s32, M2C_UNK);
extern s32 data_021fb1c8;
void func_020b9a34(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020c633c(arg0, 0);
    data_021fb1c8 &= ~arg0;
}
