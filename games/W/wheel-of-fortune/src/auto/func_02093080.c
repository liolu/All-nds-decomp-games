/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011e0c();                            /* extern */
extern M2C_UNK data_020e363c;

void *func_02093080(void *arg0) {
    func_02011e0c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e363c;
    M2C_FIELD(arg0, s32 *, 0x6A0)  = 0;
    return arg0;
}
