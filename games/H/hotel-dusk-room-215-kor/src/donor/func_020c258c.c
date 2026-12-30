/* compiler: 1.2/b56  */
/* func_02111d90 from advance-wars-dual-strike/src/auto/func_02111d90.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c28c4();
extern M2C_UNK func_020c28b0();
extern s32 func_020c2808();
extern s32 func_020c2724();
extern s32 data_021fa2dc;
void func_020c258c(void) {
    if (data_021fa2dc != 0) {
        return;
    }
    data_021fa2dc = 1;
    func_020c28b0(0, func_020c2724(0));
    func_020c28c4(0, func_020c2808(0));
    func_020c28c4(2, 0);
    func_020c28b0(2, 0);
    func_020c28b0(3, func_020c2724(3));
    func_020c28c4(3, func_020c2808(3));
    func_020c28b0(4, func_020c2724(4));
    func_020c28c4(4, func_020c2808(4));
    func_020c28b0(5, func_020c2724(5));
    func_020c28c4(5, func_020c2808(5));
    func_020c28b0(6, func_020c2724(6));
    func_020c28c4(6, func_020c2808(6));
}
