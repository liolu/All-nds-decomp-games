/* compiler: 2.0/sp1p5  */
/* func_020c165c from simpsons-game/src/auto/func_020c165c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020409c4(M2C_UNK, M2C_UNK);
extern s32 func_020409ec(s8 *, s8 **, M2C_UNK);
extern s32 func_020409f8(s8 *, s8 **, M2C_UNK);
extern u32 func_02011dd8();
s32 func_02040a54(s8 *arg0, s32 *arg1) {
    s8 *sp0;
    s32 temp_r4;

    if (func_02011dd8() >= 0x12U) {
        func_020409c4(0, 0);
    }
    sp0     = arg0;
    temp_r4 = func_020409f8(arg0, &sp0, 0x10);
    if (*sp0 != 0) {
        sp0 += 1;
    }
    if (arg1 != ((void *) 0)) {
        *arg1 = func_020409ec(sp0, &sp0, 0x10);
    }
    return temp_r4;
}
