/* compiler: 1.2/b56  */
/* func_02112500 from advance-wars-dual-strike/src/auto/func_02112500.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5754();
extern s32 func_020c5938();
extern M2C_UNK func_020c5960();
extern u16 data_021f99a8;
extern M2C_UNK func_020c34a0;
void func_020c34e4(void) {
    if (data_021f99a8 != 0) {
        return;
    }
    data_021f99a8 = 1;
    func_020c5754();
    do {

    } while (func_020c5938(0xC, 1) == 0);
    func_020c5960(0xC, &func_020c34a0);
}
