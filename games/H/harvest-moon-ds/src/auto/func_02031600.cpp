/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern "C" {

M2C_UNK func_02017814(...);                      /* extern */
M2C_UNK func_02017840(...); /* extern */
M2C_UNK func_020178b8(...); /* extern */
M2C_UNK func_02024720(...);                      /* extern */
M2C_UNK func_0202f31c(...);                    /* extern */
M2C_UNK func_0214ef04(...); /* extern */
extern M2C_UNK data_0217c658;
extern M2C_UNK data_0217c674;
extern M2C_UNK data_0217c684;
extern M2C_UNK data_0217f214;
extern M2C_UNK data_0217f230;
extern M2C_UNK data_0217f240;
extern M2C_UNK data_0217f25c;
extern M2C_UNK data_0217fa30;
extern M2C_UNK data_0217fa4c;
extern M2C_UNK data_02183cf8;
extern M2C_UNK data_0219a684;
extern M2C_UNK func_02031834;
extern M2C_UNK func_0203185c;

s8 *func_02031600(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *temp_r4;
    s8 *temp_r4_2;

    func_0202f31c(arg0, arg1, arg2, 1, 1, 0);
    temp_r4                        = arg0 + 0x3830;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02183cf8;
    func_02017840(temp_r4, 0x18, 0, 0, 0xF8, 0x38);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217c684;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_0217c658;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217c674;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_0217fa30;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217fa4c;
    M2C_FIELD(temp_r4, s32 *, 0x40)      = 0x38;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_0217f240;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f25c;
    temp_r4_2                            = arg0 + 0x3874;
    func_02017840(temp_r4_2, 0x19, 0, 0, 0xF8, 0xB0);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217c684;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_0217c658;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217c674;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_0217fa30;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217fa4c;
    M2C_FIELD(temp_r4_2, s32 *, 0x40)      = 0xB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_0217f214;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f230;
    M2C_FIELD(arg0, s8 *, 0x38B8)          = 0;
    M2C_FIELD(arg0, s32 *, 0x38BC)         = arg1;
    M2C_FIELD(arg0, s32 *, 0x38C0)         = arg3;
    M2C_FIELD(arg0, s32 *, 0x38C4)         = 0;
    M2C_FIELD(arg0, s32 *, 0x38C8)         = 0;
    func_02024720(arg0 + 0x38CC);
    func_02024720(arg0 + 0x38D8);
    func_0214ef04(arg0 + 0x38E4, 6, 0x908, &func_0203185c, &func_02031834);
    func_02017814(arg0 + 0x6F14);
    M2C_FIELD(arg0, s8 *, 0x6F4C) = 0;
    func_020178b8(arg0 + 0x3830, &data_0219a684, 0, 0);
    func_020178b8(arg0 + 0x3874, &data_0219a684, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x6F44) = -1;
    M2C_FIELD(arg0, s32 *, 0x6F48) = -1;
    return arg0;
}
}
