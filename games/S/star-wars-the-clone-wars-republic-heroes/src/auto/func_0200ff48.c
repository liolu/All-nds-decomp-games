/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200ff98();                 /* extern */
extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a2b90;
extern M2C_UNK data_020a2bc4;
extern M2C_UNK data_020aae74;

void *func_0200ff48(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aae74;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2b90;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2bc4;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x3C)   = -1;
    M2C_FIELD(arg0, s8 *, 0x40)    = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    func_0200ff98(arg0, M2C_FIELD(arg0, s32 *, 0x24));
    return arg0;
}
