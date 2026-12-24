/* compiler: 2.0/sp2p2  */
/* func_0202c32c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202c32c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
s32 func_02055320(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 < 8) {
        var_r4 = 8;
    }
    var_r1 = ((u32) (arg0 + 0x1C) % (u32) (var_r4));
    if (var_r1 != 0) {
        var_r1 = var_r4 - var_r1;
    }
    return var_r1;
}
