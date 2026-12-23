/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb374();                            /* extern */
extern M2C_UNK data_02128db4;

void *func_02023bd8(void *arg0, s32 arg1, s32 arg2) {
    func_020cb374();
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128db4;
    M2C_FIELD(arg0, s32 *, 0x74)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
