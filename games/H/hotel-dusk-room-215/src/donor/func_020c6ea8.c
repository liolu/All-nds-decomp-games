/* compiler: 1.2/b56  */
/* func_02116064 from advance-wars-dual-strike/src/auto/func_02116064.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_020c6784();
s32 func_020c6ea8(void *arg0) {
    if (func_020c6784(arg0, 8) == 0) {
        return 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0xE;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) & ~0x30);
    return 1;
}
