/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c3c();                      /* extern */
M2C_UNK func_02001cb8();                 /* extern */
M2C_UNK func_02024e6c();                            /* extern */
s32 func_0204560c();                             /* extern */
M2C_UNK func_02045888();                 /* extern */
extern M2C_UNK data_020a2354;
extern s32 data_020c17d8;

void *func_020457f4(void *arg0) {
    func_02024e6c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2354;
    func_02001c3c(arg0 + 0xBC);
    func_02045888(arg0 + 0xF4, func_0204560c(data_020c17d8));
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    func_02001cb8(arg0 + 0xBC, 0x1000);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0x20;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    return arg0;
}
