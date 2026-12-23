/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
/* func_02025278 from crafting-mama/src/auto/func_02025278.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005578();
extern M2C_UNK data_020de4cc;
M2C_UNK *func_0200cf5c(s32 arg0) {
    M2C_UNK *var_r4;
    s32 var_r1;

    var_r4 = ((void *) 0);
    if (arg0 & 0x10) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if ((u32) (arg0 & ~0x10) <= 3U) {
        if (var_r1 == 0) {
            var_r4 = &data_020de4cc;
        } else {
            func_02005578();
        }
    }
    return var_r4;
}
