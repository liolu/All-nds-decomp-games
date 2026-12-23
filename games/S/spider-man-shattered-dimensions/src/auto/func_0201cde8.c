/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb374();                            /* extern */
extern M2C_UNK data_0212838c;

void *func_0201cde8(void *arg0, void *arg1) {
    func_020cb374();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212838c;
    M2C_FIELD(arg0, s32 *, 0x70)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x74)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
