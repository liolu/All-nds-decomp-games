#include "m2c.h"

M2C_UNK func_02008bd0();                      /* extern */
M2C_UNK func_02008c20();                      /* extern */
M2C_UNK func_02008cf0();                      /* extern */
M2C_UNK func_0201372c(); /* extern */
M2C_UNK func_02013e74();                      /* extern */
M2C_UNK func_02013f90();     /* extern */
M2C_UNK func_0201ecf0();                      /* extern */
M2C_UNK func_0201ed2c(); /* extern */
M2C_UNK func_0201f444();                      /* extern */
M2C_UNK func_02024a64();             /* extern */
M2C_UNK func_02025850();                      /* extern */
extern M2C_UNK data_02169a68;
extern M2C_UNK data_02169a84;
extern M2C_UNK data_02169a94;
extern M2C_UNK data_02169e0c;
extern M2C_UNK data_02169e40;
extern M2C_UNK data_0216b734;
extern M2C_UNK data_0216b750;

s8 *func_020073b0(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u32 temp_r0;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r5;

    func_0201372c(arg0, arg1, arg2, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169e0c;
    func_0201ecf0(arg0 + 0x23B4);
    temp_r4 = arg0 + 0x23C0;
    func_02013e74(temp_r4);
    temp_r5                              = arg0 + 0x2404;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0)  = &data_02169a68;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0)  = &data_0216b734;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0216b750;
    func_02013e74(temp_r5);
    temp_r4_2                            = arg0 + 0x2444;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r5, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r5, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r5, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r5, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r5, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2404)  = &data_02169a68;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x2404)  = &data_0216b734;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_0216b750;
    func_02013e74(temp_r4_2);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2444)    = &data_02169a68;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x2444)    = &data_0216b734;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0216b750;
    func_02025850(arg0 + 0x2A6C, 0);
    func_02024a64(arg0 + 0x3044, 0);
    func_0201f444(arg0 + 0x3078);
    func_0201f444(arg0 + 0x3080);
    M2C_FIELD(arg0, M2C_UNK **, 0x30A8) = &data_02169e40;
    M2C_FIELD(arg0, s16 *, 0x2A68)      = 0;
    temp_r0                             = M2C_FIELD(arg0, s32 *, 4) - 0x70;
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02008bd0(arg0);
            break;
        case 1:
        case 4:
            func_02008c20(arg0);
            break;
        case 2:
        case 5:
            func_02008cf0(arg0);
            break;
    }
    func_0201ed2c(arg0 + 0x23B4, 0x12, 0x20, 4, 0);
    func_02013f90(arg0 + 0x23C0, arg0 + 0x23B4, 2);
    M2C_FIELD(arg0, s32 *, 0x23C4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x23C8) = 0xB400;
    M2C_FIELD(arg0, s16 *, 0x23F4) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x23F6) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x23F8) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x23FA) = 0x18;
    func_02013f90(arg0 + 0x2404, arg0 + 0x23B4, 0);
    M2C_FIELD(arg0, s32 *, 0x2408) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x240C) = 0x8400;
    M2C_FIELD(arg0, s16 *, 0x2438) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x243A) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x243C) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x243E) = 0x18;
    func_02013f90(arg0 + 0x2444, arg0 + 0x23B4, 1);
    M2C_FIELD(arg0, s32 *, 0x2448) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x244C) = 0x9C00;
    M2C_FIELD(arg0, s16 *, 0x2478) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x247A) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x247C) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x247E) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x2488) = -1;
    M2C_FIELD(arg0, s32 *, 0x2484) = -1;
    M2C_FIELD(arg0, s16 *, 0x3074) = 0;
    M2C_FIELD(arg0, s8 *, 0x656C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2400)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6570) = 0;
    M2C_FIELD(arg0, s32 *, 0x6574) = -1;
    return arg0;
}
