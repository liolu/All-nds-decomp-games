/* compiler: 1.2/b56  */
/* func_02112500 from advance-wars-dual-strike/src/auto/func_02112500.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5468();
extern s32 func_020c564c();
extern M2C_UNK func_020c5674();
extern u16 data_021f9928;
extern M2C_UNK func_020c31b4;
void func_020c31f8(void) {
    if (data_021f9928 != 0) {
        return;
    }
    data_021f9928 = 1;
    func_020c5468();
    do {

    } while (func_020c564c(0xC, 1) == 0);
    func_020c5674(0xC, &func_020c31b4);
}
