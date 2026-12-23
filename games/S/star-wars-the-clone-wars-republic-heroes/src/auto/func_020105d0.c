/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201061c();                 /* extern */
extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a2bd8;
extern M2C_UNK data_020a2c0c;
extern M2C_UNK data_020aae74;

void *func_020105d0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aae74;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2bd8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2c0c;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x64)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x6C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    func_0201061c(arg0, M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
    return arg0;
}
