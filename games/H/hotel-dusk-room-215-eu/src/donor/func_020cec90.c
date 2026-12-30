/* compiler: 1.2/b56  */
/* func_0212286c from advance-wars-dual-strike/src/auto/func_0212286c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c54f4();
extern s16 data_021ff4ac;
void func_020cec90(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_021ff4ac = 1;
        return;
    }
    func_020c54f4();
}
