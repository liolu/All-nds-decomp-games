/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK **func_01ff9590();            /* extern */
u16 *func_020014b8();     /* extern */
M2C_UNK func_0200289c(); /* extern */
u16 *func_020040e0();            /* extern */
M2C_UNK func_020042cc(); /* extern */
M2C_UNK func_0200446c();              /* extern */
M2C_UNK func_0200c5a4();           /* extern */
M2C_UNK func_0200d16c();             /* extern */
M2C_UNK func_02096c48();                      /* extern */
extern M2C_UNK data_02161adc;
extern M2C_UNK data_02168a34;
extern M2C_UNK data_02168a68;
extern M2C_UNK data_0217171c;
extern M2C_UNK data_02171860;
extern M2C_UNK data_021726e0;
extern u16 data_021ddf90;
extern M2C_UNK data_021e3120;
extern M2C_UNK data_021e3160;
extern M2C_UNK data_021e3178;
extern M2C_UNK data_021e3188;
extern M2C_UNK data_021e3198;
extern M2C_UNK data_021e31a0;
extern M2C_UNK data_021e31bc;
extern M2C_UNK data_021e31e4;

void func_02096a04(void *arg0) {
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;
    M2C_UNK **temp_r2;
    M2C_UNK **temp_r2_2;
    M2C_UNK *var_r4;
    s32 var_r6;
    u16 *temp_r1;

    M2C_FIELD(arg0, u16 **, 0x8C) = func_020040e0(&data_021726e0, data_021ddf90, 0);
    temp_r1                       = M2C_FIELD(arg0, u16 **, 0x8C);
    M2C_FIELD(arg0, u16 **, 0x8C) =
        func_020014b8(&data_02171860, temp_r1, (0x1C * M2C_FIELD(temp_r1, u16 *, 0x1364)) + 0x1368, 1);
    temp_r0 = func_01ff9590(&data_0217171c, 0x10);
    if (temp_r0 != NULL) {
        func_0200d16c(temp_r0, *M2C_FIELD(arg0, u16 **, 0x8C));
        *temp_r0 = &data_02168a68;
    }
    M2C_FIELD(arg0, M2C_UNK ***, 0x90) = temp_r0;
    temp_r2                            = M2C_FIELD(arg0, M2C_UNK ***, 0x90);
    func_020042cc(&data_021726e0, *M2C_FIELD(arg0, u16 **, 0x8C), temp_r2, M2C_FIELD(temp_r2, s32 *, 0xC), 0);
    func_0200446c(&data_021726e0, *M2C_FIELD(arg0, u16 **, 0x8C));
    temp_r0_2 = func_01ff9590(&data_0217171c, 0x10);
    if (temp_r0_2 != NULL) {
        func_0200d16c(temp_r0_2, M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x8C), u16 *, 2));
        *temp_r0_2 = &data_02168a34;
    }
    M2C_FIELD(arg0, M2C_UNK ***, 0x94) = temp_r0_2;
    temp_r2_2                          = M2C_FIELD(arg0, M2C_UNK ***, 0x94);
    func_020042cc(&data_021726e0, M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x8C), u16 *, 2), temp_r2_2,
                  M2C_FIELD(temp_r2_2, s32 *, 0xC), 0);
    func_0200446c(&data_021726e0, M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x8C), u16 *, 2));
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s8 *, 0x140)  = 0xF;
    M2C_FIELD(arg0, s8 *, 0x141)  = 0x1F;
    func_0200289c(&data_021e31bc, &data_02161adc, 9, 0x10, 0);
    M2C_FIELD(&data_021e31a0, s32 *, 0x44)   = 0x101B1110;
    M2C_FIELD(&data_021e31a0, s32 *, 0x48)   = 0;
    M2C_FIELD(&data_021e31a0, s32 *, 0x4C)   = 0xFC0;
    M2C_FIELD(&data_021e31a0, s32 *, 0x50)   = 0xFC0;
    M2C_FIELD(&data_021e31a0, s32 *, 0x54)   = 0xFC0;
    M2C_FIELD(&data_021e31a0, s32 *, 0x58)   = 1;
    M2C_FIELD(&data_021e31a0, M2C_UNK **, 0) = &data_021e31e4;
    M2C_FIELD(&data_021e31a0, s16 *, 4)      = 6;
    func_0200c5a4(arg0 + 0x3C, &data_021e3198);
    M2C_FIELD(&data_021e3120, s32 *, 0x68)      = 0x101210;
    M2C_FIELD(&data_021e3120, s32 *, 0x6C)      = 0;
    M2C_FIELD(&data_021e3120, s32 *, 0x70)      = 1;
    M2C_FIELD(&data_021e3120, s32 *, 0x74)      = 2;
    M2C_FIELD(&data_021e3120, M2C_UNK **, 0x60) = &data_021e3188;
    M2C_FIELD(&data_021e3160, s16 *, 0x24)      = 4;
    func_0200c5a4(arg0 + 0x78, &data_021e3178);
    var_r6 = 0;
    var_r4 = arg0 + 0x14;
    do {
        func_0200c5a4(arg0, var_r4);
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x14);
    } while (var_r6 < 5);
    func_02096c48(arg0);
}
