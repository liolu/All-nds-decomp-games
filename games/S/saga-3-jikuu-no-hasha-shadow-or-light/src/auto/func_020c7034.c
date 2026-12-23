/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa430();                            /* extern */
extern M2C_UNK data_0212cd20;

void *func_020c7034(void *arg0) {
    func_01ffa430();
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212cd20;
    M2C_FIELD(arg0, s8 *, 0x60)    = 0;
    M2C_FIELD(arg0, s8 *, 0x61)    = 0;
    M2C_FIELD(arg0, s8 *, 0x62)    = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = -1;
    M2C_FIELD(arg0, s32 *, 0x6C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x70)   = -1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0x11;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    return arg0;
}
