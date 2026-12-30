/* compiler: 1.2/b56  */
/* func_021138a4 from advance-wars-dual-strike/src/auto/func_021138a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 func_020c67c4();
extern s32 func_020c6804();
s32 func_020c67a4(void) {
    s32 temp_r4;

    temp_r4 = func_020c6804();
    return (0x100 - temp_r4) - func_020c67c4();
}
