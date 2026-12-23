/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020715d0();                            /* extern */
extern M2C_UNK data_02121680;

void *func_020838a8(void *arg0) {
    func_020715d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02121680;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    return arg0;
}
