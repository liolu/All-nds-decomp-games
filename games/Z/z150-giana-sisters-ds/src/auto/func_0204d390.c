/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204c25c();                            /* extern */
extern M2C_UNK data_02060538;

void *func_0204d390(void *arg0) {
    func_0204c25c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060538;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    return arg0;
}
