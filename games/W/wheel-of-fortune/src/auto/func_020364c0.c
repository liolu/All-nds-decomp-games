/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020365f8();                            /* extern */
extern M2C_UNK data_020dc654;

void *func_020364c0(void *arg0) {
    func_020365f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dc654;
    M2C_FIELD(arg0, s32 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0)  = 0;
    return arg0;
}
