/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb374();                            /* extern */
extern M2C_UNK data_02128eb0;

void *func_02023ca8(void *arg0, s32 arg1, s32 arg2) {
    func_020cb374();
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128eb0;
    M2C_FIELD(arg0, s32 *, 0x74)   = arg2;
    return arg0;
}
