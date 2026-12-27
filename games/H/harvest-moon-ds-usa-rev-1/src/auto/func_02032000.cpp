/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern "C" {

M2C_UNK func_02018140(...);                      /* extern */
M2C_UNK func_0201816c(...); /* extern */
M2C_UNK func_020181e4(...); /* extern */
M2C_UNK func_02025050(...);                      /* extern */
M2C_UNK func_0202fd18(...);                    /* extern */
M2C_UNK func_02151cb4(...); /* extern */
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_02181e90;
extern M2C_UNK data_02181eac;
extern M2C_UNK data_02181ebc;
extern M2C_UNK data_02181ed8;
extern M2C_UNK data_021826ac;
extern M2C_UNK data_021826c8;
extern M2C_UNK data_02186974;
extern M2C_UNK data_0219d43c;
extern M2C_UNK func_02032234;
extern M2C_UNK func_0203225c;

s8 *func_02032000(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *temp_r4;
    s8 *temp_r4_2;

    func_0202fd18(arg0, arg1, arg2, 1, 1, 0);
    temp_r4                        = arg0 + 0x3830;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186974;
    func_0201816c(temp_r4, 0x18, 0, 0, 0xF8, 0x38);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_021826ac;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021826c8;
    M2C_FIELD(temp_r4, s32 *, 0x40)      = 0x38;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_02181ebc;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02181ed8;
    temp_r4_2                            = arg0 + 0x3874;
    func_0201816c(temp_r4_2, 0x19, 0, 0, 0xF8, 0xB0);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_0217f3f8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_021826ac;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_021826c8;
    M2C_FIELD(temp_r4_2, s32 *, 0x40)      = 0xB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_02181e90;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02181eac;
    M2C_FIELD(arg0, s8 *, 0x38B8)          = 0;
    M2C_FIELD(arg0, s32 *, 0x38BC)         = arg1;
    M2C_FIELD(arg0, s32 *, 0x38C0)         = arg3;
    M2C_FIELD(arg0, s32 *, 0x38C4)         = 0;
    M2C_FIELD(arg0, s32 *, 0x38C8)         = 0;
    func_02025050(arg0 + 0x38CC);
    func_02025050(arg0 + 0x38D8);
    func_02151cb4(arg0 + 0x38E4, 6, 0x908, &func_0203225c, &func_02032234);
    func_02018140(arg0 + 0x6F14);
    M2C_FIELD(arg0, s8 *, 0x6F4C) = 0;
    func_020181e4(arg0 + 0x3830, &data_0219d43c, 0, 0);
    func_020181e4(arg0 + 0x3874, &data_0219d43c, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x6F44) = -1;
    M2C_FIELD(arg0, s32 *, 0x6F48) = -1;
    return arg0;
}
}
