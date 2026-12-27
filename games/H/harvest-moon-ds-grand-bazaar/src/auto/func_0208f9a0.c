/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s8 *func_0200a7e4();                         /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200cd90();                     /* extern */
s32 func_0204025c();                             /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205ac88(); /* extern */
M2C_UNK func_0208fe0c();                            /* extern */
M2C_UNK func_0208ff70();                            /* extern */
M2C_UNK func_020bc114();                     /* extern */
M2C_UNK func_020c45cc();          /* extern */
extern u8 data_0215cc6b;
extern s8 *data_0227207c;
extern M2C_UNK func_0208f99c;

void func_0208f9a0(void) {
    s32 var_r3;
    s32 var_r3_2;
    s8 *temp_r0;
    void *temp_r0_2;

    func_020c45cc(2, &func_0208f99c);
    func_020bc114(1);
    func_0200b150(1);
    func_0200cd90(1);
    temp_r0       = func_0200a7e4(0x8C);
    var_r3        = 0;
    data_0227207c = temp_r0;
    *temp_r0      = 0;
    do {
        M2C_FIELD((data_0227207c + (var_r3 * 4)), s32 *, 4) = 0;
        temp_r0_2                                           = data_0227207c + (var_r3 * 4);
        var_r3 += 1;
        M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
    } while (var_r3 < 4);
    var_r3_2                           = 1;
    M2C_FIELD(data_0227207c, s32 *, 4) = 1;
    if (data_0215cc6b == 0xFF) {
        var_r3_2 = 0;
    }
    M2C_FIELD(data_0227207c, s32 *, 8)                                                = var_r3_2;
    M2C_FIELD(data_0227207c, s32 *, 0xC)                                              = func_0204025c(0x312);
    M2C_FIELD(data_0227207c, s32 *, 0x10)                                             = 1;
    M2C_FIELD((data_0227207c + (M2C_FIELD(data_0227207c, s8 *, 0) * 4)), s32 *, 0x14) = 1;
    M2C_FIELD(data_0227207c, s32 *, 0x84)                                             = 1;
    M2C_FIELD(data_0227207c, s32 *, 0x88)                                             = 0;
    func_0208fe0c();
    func_0208ff70();
    func_0205ac88(data_0227207c + 0x24, 0x58, 0x2C, 0x40, 0x10, func_0205a0ec(), 6);
    func_0205ac88(data_0227207c + 0x3C, 0x58, 0x4C, 0x40, 0x10, func_0205a0ec(), 3);
    func_0205ac88(data_0227207c + 0x54, 0x58, 0x6C, 0x40, 0x10, func_0205a0ec(), 3);
    func_0205ac88(data_0227207c + 0x6C, 0x58, 0x94, 0x40, 0x14, func_0205a0ec(), 5);
}
