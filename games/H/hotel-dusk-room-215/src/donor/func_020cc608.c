/* compiler: 1.2/sp2p3  */
/* func_0200f820 from atama-de-do-kotencotenco/src/donor/func_0200f820.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c2be0(M2C_UNK, M2C_UNK);
extern s32 func_020c306c();
extern M2C_UNK func_020c3080(s32);
extern s32 func_020cc918();
extern s32 data_021fbf68;
void func_020cc608(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_020c306c();
    data_021fbf68 = arg0;
    if (func_020cc918() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_020c2be0(0xF000, var_r1);
    }
    func_020c3080(temp_r4);
}
