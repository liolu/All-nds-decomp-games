/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern "C" {

M2C_UNK func_02018d34(...);                      /* extern */
M2C_UNK func_02018d60(...); /* extern */
M2C_UNK func_02018dd8(...); /* extern */
M2C_UNK func_02025d1c(...);                      /* extern */
M2C_UNK func_02030b54(...);                    /* extern */
M2C_UNK func_02147414(...); /* extern */
extern M2C_UNK data_021749c8;
extern M2C_UNK data_021749e4;
extern M2C_UNK data_021749f4;
extern M2C_UNK data_021777b4;
extern M2C_UNK data_021777d0;
extern M2C_UNK data_021777e0;
extern M2C_UNK data_021777fc;
extern M2C_UNK data_02177fd4;
extern M2C_UNK data_02177ff0;
extern M2C_UNK data_0217b62c;
extern M2C_UNK data_021923c8;
extern M2C_UNK func_02033058;
extern M2C_UNK func_02033080;

s8 *func_02032e24(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *temp_r4;
    s8 *temp_r4_2;

    func_02030b54(arg0, arg1, arg2, 1, 1, 0);
    temp_r4                        = arg0 + 0x3830;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217b62c;
    func_02018d60(temp_r4, 0x18, 0, 0, 0xF8, 0x38);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_021749c8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_02177fd4;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02177ff0;
    M2C_FIELD(temp_r4, s32 *, 0x40)      = 0x38;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_021777e0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021777fc;
    temp_r4_2                            = arg0 + 0x3874;
    func_02018d60(temp_r4_2, 0x19, 0, 0, 0xF8, 0xB0);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_021749c8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_02177fd4;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02177ff0;
    M2C_FIELD(temp_r4_2, s32 *, 0x40)      = 0xB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_021777b4;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_021777d0;
    M2C_FIELD(arg0, s8 *, 0x38B8)          = 0;
    M2C_FIELD(arg0, s32 *, 0x38BC)         = arg1;
    M2C_FIELD(arg0, s32 *, 0x38C0)         = arg3;
    M2C_FIELD(arg0, s32 *, 0x38C4)         = 0;
    M2C_FIELD(arg0, s32 *, 0x38C8)         = 0;
    func_02025d1c(arg0 + 0x38CC);
    func_02025d1c(arg0 + 0x38D8);
    func_02147414(arg0 + 0x38E4, 6, 0x908, &func_02033080, &func_02033058);
    func_02018d34(arg0 + 0x6F14);
    M2C_FIELD(arg0, s8 *, 0x6F4C) = 0;
    func_02018dd8(arg0 + 0x3830, &data_021923c8, 0, 0);
    func_02018dd8(arg0 + 0x3874, &data_021923c8, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x6F44) = -1;
    M2C_FIELD(arg0, s32 *, 0x6F48) = -1;
    return arg0;
}
}
