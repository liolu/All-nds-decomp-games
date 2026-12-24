/* compiler: 1.2/b56  */
/* func_021142a0 from advance-wars-dual-strike/src/auto/func_021142a0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c263c();
extern M2C_UNK func_020c4418();
extern M2C_UNK func_020c442c();
void func_020c5068(s32 arg0, s32 arg1, s32 arg2) {
    func_020c442c();
    (*(s32 *) ((s8 *) ((arg0 + (arg1 * 4))) + (0x3C))) = arg2;
    func_020c263c(arg0 + 0x3C + (arg1 * 4), 4);
    func_020c4418();
}
