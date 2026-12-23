/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204f43c();                            /* extern */
extern M2C_UNK data_02112348;

void *func_020415bc(void *arg0) {
    func_0204f43c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112348;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    return arg0;
}
