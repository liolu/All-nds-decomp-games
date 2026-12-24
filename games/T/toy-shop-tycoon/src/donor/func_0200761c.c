/* compiler: 2.0/sp1p5  */
/* MIi_DMAFastCallback from blue-dragon-awakened-shadow/src/auto/MIi_DMAFastCallback.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02081e0c;
s32 func_0200761c(void) {
    s32 r;
    (*(s32 *) ((s8 *) (&data_02081e0c) + (0))) = 0;
    r                                          = (*(s32 *) ((s8 *) (&data_02081e0c) + (0x14)));
    if ((*(s32(**)())((s8 *) (&data_02081e0c) + (0x10))) != ((void *) 0)) {
        r = (*(s32(**)())((s8 *) (&data_02081e0c) + (0x10)))();
    }
    return r;
}
