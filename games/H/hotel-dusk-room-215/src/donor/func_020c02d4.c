/* compiler: 1.2/sp2p3  */
/* func_02003948 from atama-de-do-kotencotenco/src/donor/func_02003948.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020bddd0(M2C_UNK);
extern void func_020c3518(M2C_UNK);
extern s32 data_020fcf4c;
extern s32 data_021f9584;
extern s32 data_021f9588;
void func_020c02d4(void) {
    if (data_020fcf4c != -1) {
        func_020c3518(data_020fcf4c);
    }
    func_020bddd0(data_021f9588);
    data_021f9588 = 0;
    data_021f9584 = 0;
}
