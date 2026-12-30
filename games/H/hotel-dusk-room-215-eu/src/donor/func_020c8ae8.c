/* compiler: 1.2/b56  */
/* func_02115a90 from advance-wars-dual-strike/src/auto/func_02115a90.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c7994();
extern M2C_UNK func_020c7b10();
extern M2C_UNK func_020c8b30();
extern s32 func_020c8bd4();
s32 func_020c8ae8(void *arg0) {
    func_020c7b10(arg0, func_020c7994(arg0, (*(s32 *) ((s8 *) (arg0) + (0x10)))));
    if (func_020c8bd4((*(s32 *) ((s8 *) (arg0) + (8)))) != 0) {
        func_020c8b30();
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x14))) == 0) {
        return 1;
    }
    return 0;
}
