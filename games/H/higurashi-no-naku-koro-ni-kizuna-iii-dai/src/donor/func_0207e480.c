/* compiler: 2.0/sp1p5  */
/* func_020995a8 from dragon-ball-origins/src/auto/func_020995a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0210f3a0;
u16 func_0207e480(s32 arg0) {
    u32 temp_r2;
    u32 var_r0;

    temp_r2 = ((*(s32 *) ((s8 *) (&data_0210f3a0) + (4))) * (*(u32 *) ((s8 *) (&data_0210f3a0) + (0)))) +
              (*(s32 *) ((s8 *) (&data_0210f3a0) + (8)));
    (*(u32 *) ((s8 *) (&data_0210f3a0) + (0))) = temp_r2;
    if (arg0 == 0) {
        var_r0 = temp_r2 >> 0x10;
    } else {
        var_r0 = (u32) ((temp_r2 >> 0x10) * arg0) >> 0x10;
    }
    return (u16) var_r0;
}
