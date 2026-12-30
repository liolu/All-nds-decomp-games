/* compiler: 1.2/b56  */
/* func_02113730 from advance-wars-dual-strike/src/auto/func_02113730.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c2208();
extern M2C_UNK func_020c41c4();
extern M2C_UNK func_020c48d4();
extern s32 data_021fa3d4;
extern M2C_UNK data_021fa3d8;
void func_020c4164(void) {
    if (data_021fa3d4 != 0) {
        return;
    }
    data_021fa3d4 = 1;
    func_020c2208(&data_021fa3d8);
    func_020c41c4();
    func_020c48d4();
}
