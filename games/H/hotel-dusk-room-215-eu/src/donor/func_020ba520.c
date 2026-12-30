/* compiler: 2.0/sp1p5  */
/* func_0202b9d0 from advance-wars-days-of-ruin/src/auto/func_0202b9d0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c63d8();
extern M2C_UNK func_020c6968();
extern M2C_UNK func_020c68d8();
extern s32 func_020c6898();
void func_020ba520(void *arg0) {
    s32 temp_r4;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_020c63d8((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
    temp_r4 = func_020c6898();
    func_020c6968(1);
    func_020c68d8(temp_r4);
}
