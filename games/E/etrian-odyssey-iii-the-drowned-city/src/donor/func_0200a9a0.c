/* compiler: 2.0/sp1p5  */
/* func_0200c9cc from crafting-mama/src/auto/func_0200c9cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008c60();
extern M2C_UNK func_0200a7fc(M2C_UNK);
extern s32 data_020ef8bc;
void func_0200a9a0(M2C_UNK arg0) {
    if (data_020ef8bc != 0) {
        return;
    }
    data_020ef8bc = 1;
    func_0200a7fc(arg0);
    func_02008c60();
}
