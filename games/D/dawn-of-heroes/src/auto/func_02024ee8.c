/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c3c();                      /* extern */
M2C_UNK func_02001cb8();                 /* extern */
M2C_UNK func_02024ec4();                      /* extern */
extern M2C_UNK data_020a1170;

void *func_02024ee8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a1170;
    func_02001c3c(arg0 + 0x30);
    func_02001c3c(arg0 + 0x54);
    func_02024ec4(arg0 + 0x78);
    func_02001cb8(arg0 + 0x30, arg1);
    func_02001cb8(arg0 + 0x54, arg2);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}
