/* compiler: 1.2/sp2p3  */
/* func_02003780 from atama-de-do-kotencotenco/src/donor/func_02003780.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020bdda8(M2C_UNK);
extern void func_020c3804(M2C_UNK);
extern s32 data_020fd450;
extern s32 data_021f95f0;
void func_020bfafc(void) {
    if (data_020fd450 != -1) {
        func_020c3804(data_020fd450);
    }
    func_020bdda8(data_021f95f0);
    data_021f95f0 = 0;
}
