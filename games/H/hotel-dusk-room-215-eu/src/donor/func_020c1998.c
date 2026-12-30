/* compiler: 1.2/sp2p3  */
/* func_02003a84 from atama-de-do-kotencotenco/src/donor/func_02003a84.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020c016c(M2C_UNK);
extern void func_020c56c0(M2C_UNK);
extern s32 data_02100438;
extern s32 data_021fcab4;
extern s32 data_021fcab8;
extern s32 data_021fcabc;
void func_020c1998(void) {
    if (data_02100438 != -1) {
        func_020c56c0(data_02100438);
    }
    func_020c016c(data_021fcabc);
    data_021fcabc = 0;
    data_021fcab8 = 0;
    data_021fcab4 = 0;
}
