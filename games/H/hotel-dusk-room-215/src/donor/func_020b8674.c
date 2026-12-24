/* compiler: 2.0/sp1p5  */
/* func_020220e0 from atama-de-do-kotencotenco/src/donor/func_020220e0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern u8 func_020c4fac(s32);
extern M2C_UNK func_020c4160(s32, u8, s32);
extern M2C_UNK data_021f85b4;
void func_020b8674(void *arg0, s32 arg1) {
    s32 var_r5;
    s32 temp_r0;
    u8 temp_r6;

    (*(s32 *) ((s8 *) (arg0) + (0x3C))) = arg1;
    var_r5                              = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0x48))) <= 0) {
        return;
    }
    do {
        temp_r6 = (*(u8 *) ((s8 *) ((arg0 + var_r5)) + (0x4C)));
        temp_r0 = func_020c4fac((*(s32 *) ((s8 *) (arg0) + (0x3C))) +
                                (*(s32 *) ((s8 *) (((M2C_UNK *) ((s8 *) &data_021f85b4 + (temp_r6 * 8)))) + (4))));
        func_020c4160(1 << temp_r6, temp_r0, (s32) temp_r0 >> 8);
        var_r5 += 1;
    } while (var_r5 < (s32) (*(s32 *) ((s8 *) (arg0) + (0x48))));
}
