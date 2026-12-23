/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020202d0();  /* extern */
M2C_UNK func_020953f8();                            /* extern */
extern M2C_UNK data_020db9e0;

void *func_0202026c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    func_020953f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db9e0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    func_020202d0(arg0, arg1, arg2, arg3, (s32) arg4);
    return arg0;
}
