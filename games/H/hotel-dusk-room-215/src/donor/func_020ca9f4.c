/* compiler: 1.2/b56  */
/* func_021193d8 from advance-wars-dual-strike/src/auto/func_021193d8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 func_020c5598();
s32 func_020ca9f4(s32 arg0) {
    if (func_020c5598(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
