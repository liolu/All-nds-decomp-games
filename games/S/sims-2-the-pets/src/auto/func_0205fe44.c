/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

M2C_UNK func_020d2d48();                    /* extern */
s32 func_020d31f8();                                /* extern */
s32 func_020d3208();                                /* extern */
M2C_UNK func_020d5ee0();                      /* extern */
M2C_UNK func_020d7260();                    /* extern */
s32 func_020d7724();                                /* extern */
M2C_UNK func_020d91ac();                    /* extern */
M2C_UNK func_020d91f4();                    /* extern */
extern M2C_UNK data_0210a2ac;
extern M2C_UNK data_02139d3c;

s32 func_0205fe44(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    u32 var_r7;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) & 1;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r4 != 0) {
        func_020d2d48(func_020d3208(), temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r6                      = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r4_2                    = M2C_FIELD(&data_02139d3c, s32 *, 0x18);
    if (temp_r6 != 0) {
        func_020d2d48(func_020d31f8(), temp_r6);
        func_020d91f4(temp_r4_2, M2C_FIELD(arg0, s32 *, 0xD04));
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    temp_r6_2                    = M2C_FIELD(arg0, s32 *, 0xCF4);
    if (temp_r6_2 != 0) {
        func_020d7260(func_020d7724(), temp_r6_2);
    }
    M2C_FIELD(arg0, s32 *, 0xCF4) = 0;
    temp_r6_3                     = M2C_FIELD(arg0, s32 *, 0xCF8);
    if (temp_r6_3 != 0) {
        func_020d7260(func_020d7724(), temp_r6_3);
    }
    M2C_FIELD(arg0, s32 *, 0xCF8) = 0;
    temp_r6_4                     = M2C_FIELD(arg0, s32 *, 0xCFC);
    if (temp_r6_4 != 0) {
        func_020d7260(func_020d7724(), temp_r6_4);
    }
    var_r7                        = 0;
    M2C_FIELD(arg0, s32 *, 0xCFC) = 0;
    do {
        func_020d91ac(temp_r4_2, *((M2C_UNK *) ((s8 *) &data_0210a2ac + (var_r7 * 4))));
        var_r7 += 1;
    } while (var_r7 < 4U);
    func_020d5ee0(arg0 + 0x7C);
    func_020d5ee0(arg0 + 0x6B8);
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0xC) & ~1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    return temp_r0;
}
