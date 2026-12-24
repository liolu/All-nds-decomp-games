/* compiler: 1.2/sp2p3  */
/* func_020cddc0 from pokemon-ranger/src/auto/func_020cddc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208ab34();
extern s32 func_0208ad18(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_0215c558;
extern M2C_UNK func_0208ab4c;
s32 func_0208acd4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                      = func_0208ad18(arg0, arg1, &func_0208ab4c, 0);
    (*(s32 *) ((s8 *) (&data_0215c558) + (0xC))) = temp_r0;
    if (temp_r0 == 0) {
        func_0208ab34();
    }
    return (*(s32 *) ((s8 *) (&data_0215c558) + (0xC)));
}
