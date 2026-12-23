/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb130();                            /* extern */
extern M2C_UNK data_0212dde8;

void *func_020cc2c8(void *arg0) {
    func_020cb130();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212dde8;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 4;
    return arg0;
}
