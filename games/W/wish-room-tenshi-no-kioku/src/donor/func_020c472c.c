/* compiler: 1.2/b56  */
/* func_02113730 from advance-wars-dual-strike/src/auto/func_02113730.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c2884();
extern M2C_UNK func_020c4e84();
extern M2C_UNK func_020c504c();
extern s32 data_021f99c8;
extern M2C_UNK data_021f99cc;
void func_020c472c(void) {
    if (data_021f99c8 != 0) {
        return;
    }
    data_021f99c8 = 1;
    func_020c2884(&data_021f99cc);
    func_020c4e84();
    func_020c504c();
}
