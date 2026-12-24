/* compiler: 2.0/sp1p5  */
/* func_020bfe5c from simpsons-game/src/auto/func_020bfe5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203dd44(M2C_UNK);
extern M2C_UNK data_020e3868;
extern M2C_UNK data_020e3884;
s32 func_0203e348(s32 arg0) {
    s32 (*temp_r1)(s32);
    s32 var_r4;

    if (arg0 == 0) {
        func_0203dd44((s32) &data_020e3868);
        return 0;
    }
    temp_r1 = (*(s32(**)(s32))((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x1C)));
    if (temp_r1 != ((void *) 0)) {
        var_r4 = temp_r1((*(s32 *) ((s8 *) (arg0) + (4))));
    } else {
        var_r4 = 0;
        func_0203dd44((s32) &data_020e3884);
    }
    return var_r4;
}
