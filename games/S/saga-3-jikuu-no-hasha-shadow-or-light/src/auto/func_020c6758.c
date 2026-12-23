/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020c5704();                            /* extern */
extern M2C_UNK data_0212d124;

void *func_020c6758(void *arg0) {
    func_020c5704();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212d124;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    return arg0;
}
