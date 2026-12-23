/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204f43c();                            /* extern */
extern M2C_UNK data_02112334;

void *func_02041534(void *arg0) {
    func_0204f43c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112334;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    return arg0;
}
