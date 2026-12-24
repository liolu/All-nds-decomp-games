/* compiler: 1.2/sp2p3  */
/* func_02003a84 from atama-de-do-kotencotenco/src/donor/func_02003a84.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020be0c8(M2C_UNK);
extern void func_020c3518(M2C_UNK);
extern s32 data_020fcf4c;
extern s32 data_021f9574;
extern s32 data_021f9578;
extern s32 data_021f957c;
void func_020bf8f4(void) {
    if (data_020fcf4c != -1) {
        func_020c3518(data_020fcf4c);
    }
    func_020be0c8(data_021f957c);
    data_021f957c = 0;
    data_021f9578 = 0;
    data_021f9574 = 0;
}
