/* compiler: 1.2/b56  */
/* func_02112500 from advance-wars-dual-strike/src/auto/func_02112500.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c7610();
extern s32 func_020c77f4();
extern M2C_UNK func_020c781c();
extern u16 data_021fce68;
extern M2C_UNK func_020c52e0;
void func_020c5324(void) {
    if (data_021fce68 != 0) {
        return;
    }
    data_021fce68 = 1;
    func_020c7610();
    do {

    } while (func_020c77f4(0xC, 1) == 0);
    func_020c781c(0xC, &func_020c52e0);
}
