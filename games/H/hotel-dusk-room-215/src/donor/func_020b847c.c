/* compiler: 2.0/sp1p5  */
/* func_0202b9d0 from advance-wars-days-of-ruin/src/auto/func_0202b9d0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c4230();
extern M2C_UNK func_020c47c0();
extern M2C_UNK func_020c4730();
extern s32 func_020c46f0();
void func_020b847c(void *arg0) {
    s32 temp_r4;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_020c4230((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
    temp_r4 = func_020c46f0();
    func_020c47c0(1);
    func_020c4730(temp_r4);
}
