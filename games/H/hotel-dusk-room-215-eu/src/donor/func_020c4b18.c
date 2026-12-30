/* compiler: 1.2/b56  */
/* func_02111d90 from advance-wars-dual-strike/src/auto/func_02111d90.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c482c();
extern M2C_UNK func_020c4840();
extern s32 func_020c4854();
extern s32 func_020c4940();
extern s32 data_021fcdac;
void func_020c4b18(void) {
    if (data_021fcdac != 0) {
        return;
    }
    data_021fcdac = 1;
    func_020c4840(0, func_020c4940(0));
    func_020c482c(0, func_020c4854(0));
    func_020c482c(2, 0);
    func_020c4840(2, 0);
    func_020c4840(3, func_020c4940(3));
    func_020c482c(3, func_020c4854(3));
    func_020c4840(4, func_020c4940(4));
    func_020c482c(4, func_020c4854(4));
    func_020c4840(5, func_020c4940(5));
    func_020c482c(5, func_020c4854(5));
    func_020c4840(6, func_020c4940(6));
    func_020c482c(6, func_020c4854(6));
}
