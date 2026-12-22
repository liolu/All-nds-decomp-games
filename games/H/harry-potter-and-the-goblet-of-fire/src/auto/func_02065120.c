/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203ac10();                            /* extern */
M2C_UNK func_02041808();                      /* extern */
extern M2C_UNK data_020d3cf8;
extern void *data_020f550c;

void *func_02065120(void *arg0) {
    func_0203ac10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d3cf8;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    func_02041808(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    data_020f550c                = arg0;
    return arg0;
}
