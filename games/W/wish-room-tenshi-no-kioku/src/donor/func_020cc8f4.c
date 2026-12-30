/* compiler: 1.2/sp2p3  */
/* func_0200f820 from atama-de-do-kotencotenco/src/donor/func_0200f820.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c2ecc(M2C_UNK, M2C_UNK);
extern s32 func_020c3358();
extern M2C_UNK func_020c336c(s32);
extern s32 func_020ccc04();
extern s32 data_021fbfe8;
void func_020cc8f4(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_020c3358();
    data_021fbfe8 = arg0;
    if (func_020ccc04() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_020c2ecc(0xF000, var_r1);
    }
    func_020c336c(temp_r4);
}
