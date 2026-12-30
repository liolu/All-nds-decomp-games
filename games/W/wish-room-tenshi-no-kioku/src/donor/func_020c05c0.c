/* compiler: 1.2/sp2p3  */
/* func_02003948 from atama-de-do-kotencotenco/src/donor/func_02003948.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020be0bc(M2C_UNK);
extern void func_020c3804(M2C_UNK);
extern s32 data_020fd450;
extern s32 data_021f9604;
extern s32 data_021f9608;
void func_020c05c0(void) {
    if (data_020fd450 != -1) {
        func_020c3804(data_020fd450);
    }
    func_020be0bc(data_021f9608);
    data_021f9608 = 0;
    data_021f9604 = 0;
}
