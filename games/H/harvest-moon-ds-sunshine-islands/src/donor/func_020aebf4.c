/* compiler: 2.0/sp1p5  */
/* func_0214442c from harvest-moon-ds/src/auto/func_0214442c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020af204();
extern s32 data_02155bf0;
void func_020aebf4(s32 arg0) {
    if (data_02155bf0 != 0) {
        return;
    }
    data_02155bf0 = 1;
    func_020af204(arg0);
}
