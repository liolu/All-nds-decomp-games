/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f6e8();            /* extern */
extern M2C_UNK data_0205ea64;

void *func_02039388(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205ea64;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    func_0201f6e8(arg0 + 4, arg1, 4);
    return arg0;
}
