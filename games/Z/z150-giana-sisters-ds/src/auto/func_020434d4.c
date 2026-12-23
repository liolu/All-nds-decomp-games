/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02043aa8();                            /* extern */
extern M2C_UNK data_0205fa90;

void *func_020434d4(void *arg0) {
    func_02043aa8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205fa90;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    return arg0;
}
