/* compiler: 1.2/b56  */
/* func_02113730 from advance-wars-dual-strike/src/auto/func_02113730.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c2598();
extern M2C_UNK func_020c4b98();
extern M2C_UNK func_020c4d60();
extern s32 data_021f9948;
extern M2C_UNK data_021f994c;
void func_020c4440(void) {
    if (data_021f9948 != 0) {
        return;
    }
    data_021f9948 = 1;
    func_020c2598(&data_021f994c);
    func_020c4b98();
    func_020c4d60();
}
