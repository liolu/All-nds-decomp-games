#include "m2c.h"

M2C_UNK func_020087b8();                      /* extern */
M2C_UNK func_02008808();                      /* extern */
M2C_UNK func_020088d4();                      /* extern */
M2C_UNK func_020179cc(); /* extern */
M2C_UNK func_02018114();                      /* extern */
M2C_UNK func_02018230();     /* extern */
M2C_UNK func_02025050();                      /* extern */
M2C_UNK func_0202508c(); /* extern */
M2C_UNK func_02025978();                      /* extern */
M2C_UNK func_0202c874();             /* extern */
M2C_UNK func_0202d660();                      /* extern */
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_0217f948;
extern M2C_UNK data_0217f97c;
extern M2C_UNK data_02181ee8;
extern M2C_UNK data_02181f04;

s8 *func_02006f98(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u32 temp_r0;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r5;

    func_020179cc(arg0, arg1, arg2, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f948;
    func_02025050(arg0 + 0x23B4);
    temp_r4 = arg0 + 0x23C0;
    func_02018114(temp_r4);
    temp_r5                              = arg0 + 0x2404;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0)  = &data_02181ee8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02181f04;
    func_02018114(temp_r5);
    temp_r4_2                            = arg0 + 0x2444;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r5, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r5, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r5, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r5, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r5, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2404)  = &data_0217f3f8;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x2404)  = &data_02181ee8;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_02181f04;
    func_02018114(temp_r4_2);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2444)    = &data_0217f3f8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x2444)    = &data_02181ee8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02181f04;
    func_0202d660(arg0 + 0x2A6C, 0);
    func_0202c874(arg0 + 0x3044, 0);
    func_02025978(arg0 + 0x3078);
    func_02025978(arg0 + 0x3080);
    M2C_FIELD(arg0, M2C_UNK **, 0x30A8) = &data_0217f97c;
    M2C_FIELD(arg0, s16 *, 0x2A68)      = 0;
    temp_r0                             = M2C_FIELD(arg0, s32 *, 4) - 0x6E;
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020087b8(arg0);
            break;
        case 1:
        case 4:
            func_02008808(arg0);
            break;
        case 2:
        case 5:
            func_020088d4(arg0);
            break;
    }
    func_0202508c(arg0 + 0x23B4, 0x12, 0x20, 4, 0);
    func_02018230(arg0 + 0x23C0, arg0 + 0x23B4, 2);
    M2C_FIELD(arg0, s32 *, 0x23C4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x23C8) = 0xB400;
    M2C_FIELD(arg0, s16 *, 0x23F4) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x23F6) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x23F8) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x23FA) = 0x18;
    func_02018230(arg0 + 0x2404, arg0 + 0x23B4, 0);
    M2C_FIELD(arg0, s32 *, 0x2408) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x240C) = 0x8400;
    M2C_FIELD(arg0, s16 *, 0x2438) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x243A) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x243C) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x243E) = 0x18;
    func_02018230(arg0 + 0x2444, arg0 + 0x23B4, 1);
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
