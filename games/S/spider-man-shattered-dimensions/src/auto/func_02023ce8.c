/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02023d4c();  /* extern */
M2C_UNK func_020cb374();                            /* extern */
extern M2C_UNK data_02128e5c;

void *func_02023ce8(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    func_020cb374();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128e5c;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    func_02023d4c(arg0, arg1, arg2, arg3, (s32) arg4);
    return arg0;
}
