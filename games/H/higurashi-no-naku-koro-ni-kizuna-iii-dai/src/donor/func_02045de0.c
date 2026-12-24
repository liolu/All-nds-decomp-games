/* compiler: 2.0/sp1p5  */
/* func_020c6458 from simpsons-game/src/auto/func_020c6458.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
s32 func_02045de0(s32 arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***) ((s8 *) (arg0) + (4)));
    if (((*(s32(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0x24)))(temp_r0, 1) == 0) &&
        ((*(s32 *) ((s8 *) (arg0) + (0xC))) == 0) && ((*(s32 *) ((s8 *) (arg0) + (0x24))) == 0)) {
        return 1;
    }
    return 0;
}
