/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d1f0();                            /* extern */
M2C_UNK func_02084fc4();                      /* extern */
M2C_UNK func_02085060();                      /* extern */
extern M2C_UNK data_020ba8b0;

void *func_020850f4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0206d1f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ba8b0;
    func_02084fc4(arg0 + 0x68);
    func_02085060(arg0 + 0x80);
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg2;
    M2C_FIELD(arg0, s32 *, 0xA0) = arg3;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg4;
    M2C_FIELD(arg0, s32 *, 0xA8) = arg5;
    M2C_FIELD(arg0, s8 *, 0xAC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    return arg0;
}
