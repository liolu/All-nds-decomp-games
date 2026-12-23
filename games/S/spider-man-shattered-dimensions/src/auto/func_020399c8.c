/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039b00();                            /* extern */
extern M2C_UNK data_021299f8;

void *func_020399c8(void *arg0) {
    func_02039b00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021299f8;
    M2C_FIELD(arg0, s32 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0)  = 0;
    return arg0;
}
