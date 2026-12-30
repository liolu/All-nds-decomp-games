/* compiler: 1.2/sp2p3  */
/* func_0200e0a4 from atama-de-do-kotencotenco/src/donor/func_0200e0a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5198(void);
extern void func_020c51ac(M2C_UNK);
extern s32 data_021feb64;
s32 func_020cc3c4(void) {
    s32 temp_r0;

    temp_r0 = func_020c5198();
    if (data_021feb64 != 0) {
        func_020c51ac(temp_r0);
        return 0;
    }
    data_021feb64 = 1;
    func_020c51ac(temp_r0);
    return 1;
}
