/* compiler: 1.2/b56  */
/* func_02113730 from advance-wars-dual-strike/src/auto/func_02113730.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c463c();
extern M2C_UNK func_020c6d40();
extern M2C_UNK func_020c6f08();
extern s32 data_021fce88;
extern M2C_UNK data_021fce8c;
void func_020c65e8(void) {
    if (data_021fce88 != 0) {
        return;
    }
    data_021fce88 = 1;
    func_020c463c(&data_021fce8c);
    func_020c6d40();
    func_020c6f08();
}
