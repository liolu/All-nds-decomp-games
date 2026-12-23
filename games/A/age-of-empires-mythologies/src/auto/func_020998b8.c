/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020207c8();                      /* extern */
M2C_UNK func_020cc974();                            /* extern */
extern M2C_UNK data_02147c74;

void *func_020998b8(void *arg0, void *arg1, s32 arg2) {
    func_020cc974();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02147c74;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x24)   = -1;
    M2C_FIELD(arg0, s32 *, 0x28)   = -1;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    func_020207c8(arg0 + 0x30);
    return arg0;
}
