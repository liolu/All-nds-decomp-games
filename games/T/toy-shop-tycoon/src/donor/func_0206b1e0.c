/* compiler: 2.0/sp1p5  */
/* NNS_G3dGlbGetInvVP from blue-dragon-awakened-shadow/src/auto/NNS_G3dGlbGetInvVP.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02000d2c(s32, M2C_UNK *);
extern M2C_UNK func_02001700(s32, M2C_UNK *, M2C_UNK *);
extern s32 func_0206ae88();
extern s32 func_0206b0d4();
extern M2C_UNK data_0208c278;
extern M2C_UNK data_0208c478;
M2C_UNK *func_0206b1e0(void) {
    u8 sp0[64];
    s32 temp_r4;
    s32 temp_r5;

    if (!((*(s32 *) ((s8 *) (&data_0208c278) + (0xFC))) & 0x40)) {
        temp_r5 = func_0206ae88();
        temp_r4 = func_0206b0d4();
        func_02000d2c(temp_r5, sp0);
        func_02001700(temp_r4, sp0, &data_0208c478);
        (*(s32 *) ((s8 *) (&data_0208c278) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_0208c278) + (0xFC))) | 0x40);
    }
    return &data_0208c478;
}
