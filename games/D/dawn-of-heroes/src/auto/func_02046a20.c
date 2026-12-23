/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c3c();                      /* extern */
M2C_UNK func_02001cb8();                 /* extern */
M2C_UNK func_02024ee8();       /* extern */
s32 func_0204560c();                             /* extern */
M2C_UNK func_020469ec();                 /* extern */
extern M2C_UNK data_020a23d0;
extern s32 data_020c17d8;

void *func_02046a20(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r1;

    func_02024ee8(arg0, arg2, arg3, arg6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a23d0;
    func_02001c3c(arg0 + 0xBC);
    func_020469ec(arg0 + 0xF8, func_0204560c(data_020c17d8));
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    func_02001cb8(arg0 + 0xBC, 0x1000);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg4;
    M2C_FIELD(arg0, s32 *, 0xA8) = arg5;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    if (arg6 != 0) {
        var_r1 = 0x40;
    } else {
        var_r1 = 0x20;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = var_r1;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    return arg0;
}
