/* compiler: 2.0/sp1p5  */
/* func_020c4824 from lego-star-wars-ii-the-original-trilogy/src/auto/func_020c4824.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
s32 func_0206b664(s32 *arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 var_r0;
    u16 temp_r2;
    void *var_r6;
    var_r0 = 0;
    var_r6 = arg1;
    *arg0  = 0;
    do {
        temp_r2 = (*(u16 *) ((s8 *) ((var_r6 + (arg2 * 2))) + (0x1A)));
        if (temp_r2 & 0x100) {
            (*(M2C_UNK(**)(s32 *, void *, u8))((s8 *) (var_r6) + (0xC)))(&sp0, var_r6, (u8) temp_r2);
            *arg0 |= sp0;
            var_r0 = 1;
        }
        var_r6 = (*(void **) ((s8 *) (var_r6) + (0x10)));
    } while (var_r6 != ((void *) 0));
    return var_r0;
}
