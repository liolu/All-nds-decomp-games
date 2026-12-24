/* compiler: 1.2/sp2p3  */
/* func_02066668 from children-of-mana/src/auto/func_02066668.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020926b8(void *);
extern M2C_UNK func_02093710(void *, M2C_UNK);
extern M2C_UNK func_02093b5c(void *, M2C_UNK);
void func_02093b78(void *arg0, M2C_UNK arg1, s32 arg2) {
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = arg2;
    (*(s32 *) ((s8 *) (arg0) + (0x34))) = -1;
    func_02093710(arg0 + 0x38, 1);
    func_020926b8(arg0);
    func_02093b5c(arg0, arg1);
}
