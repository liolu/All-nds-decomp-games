/* compiler: 2.0/sp1p5  */
/* func_0202b8e0 from advance-wars-days-of-ruin/src/auto/func_0202b8e0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b7438();
extern M2C_UNK func_020b7bfc();
extern M2C_UNK data_021f85e8;
void func_020b8878(void *arg0) {
    func_020b7bfc((*(s32 *) ((s8 *) (arg0) + (0x40))));
    func_020b7438(&data_021f85e8, arg0);
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~1);
}
