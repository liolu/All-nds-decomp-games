/* compiler: 1.2/b56  */
/* func_02115a90 from advance-wars-dual-strike/src/auto/func_02115a90.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c5320();
extern M2C_UNK func_020c52c4();
extern M2C_UNK func_020c6110();
extern s32 func_020c5efc();
s32 func_020c61a4(void *arg0) {
    func_020c52c4(arg0, func_020c5320(arg0, (*(s32 *) ((s8 *) (arg0) + (0x10)))));
    if (func_020c5efc((*(s32 *) ((s8 *) (arg0) + (8)))) != 0) {
        func_020c6110();
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x14))) == 0) {
        return 1;
    }
    return 0;
}
