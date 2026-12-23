/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203bfe0();        /* extern */
extern M2C_UNK data_0205d6ec;

void *func_0200f210(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0203bfe0(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205d6ec;
    M2C_FIELD(arg0, s32 *, 0xDC)   = arg2;
    return arg0;
}
