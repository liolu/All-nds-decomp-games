/* compiler: 1.2/sp2p3  */
/* func_02003780 from atama-de-do-kotencotenco/src/donor/func_02003780.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020bf5f4(M2C_UNK);
extern void func_020c3498(M2C_UNK);
extern s32 data_020fd29c;
extern s32 data_021f9fc0;
void func_020c0c84(void) {
    if (data_020fd29c != -1) {
        func_020c3498(data_020fd29c);
    }
    func_020bf5f4(data_021f9fc0);
    data_021f9fc0 = 0;
}
