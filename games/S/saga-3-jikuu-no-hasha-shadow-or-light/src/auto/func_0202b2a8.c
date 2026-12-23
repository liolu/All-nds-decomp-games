/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff86c0();                            /* extern */
extern M2C_UNK data_0210fdf0;

void *func_0202b2a8(void *arg0) {
    func_01ff86c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210fdf0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0x15;
    return arg0;
}
