/* compiler: 2.0/sp1p5  */
/* func_0202c3ac from advance-wars-days-of-ruin/src/auto/func_0202c3ac.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020c6d6c();
extern s32 func_020c6d00();
extern void *data_021f86ac;
s32 func_020b8d38(u32 arg0, M2C_UNK arg1, u32 arg2, s32 arg3) {
    u32 temp_r0;
    u32 var_r5;
    void *temp_r1;
    void *temp_r2;
    void *temp_r4;

    var_r5  = arg2;
    temp_r4 = data_021f86ac;
    temp_r2 = (*(void **) ((s8 *) (temp_r4) + (0x84)));
    if (arg0 >= (u32) (*(u32 *) ((s8 *) (temp_r2) + (8)))) {
        return -1;
    }
    temp_r1 = temp_r2 + 0xC + (arg0 * 0x10);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r1) + (4))) - arg3;
    if (var_r5 > temp_r0) {
        var_r5 = temp_r0;
    }
    if (func_020c6d00(temp_r4 + 0x34, (*(s32 *) ((s8 *) (temp_r1) + (0))) + arg3, 0) == 0) {
        return -1;
    }
    return func_020c6d6c(temp_r4 + 0x34, arg1, var_r5);
}
