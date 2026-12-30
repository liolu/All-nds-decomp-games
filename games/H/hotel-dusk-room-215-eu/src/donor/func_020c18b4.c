/* compiler: 1.2/sp2p3  */
/* func_02003780 from atama-de-do-kotencotenco/src/donor/func_02003780.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020bfb60(M2C_UNK);
extern void func_020c56c0(M2C_UNK);
extern s32 data_02100438;
extern s32 data_021fcab0;
void func_020c18b4(void) {
    if (data_02100438 != -1) {
        func_020c56c0(data_02100438);
    }
    func_020bfb60(data_021fcab0);
    data_021fcab0 = 0;
}
