/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa430();                            /* extern */
extern M2C_UNK data_02114bc4;

void *func_0204d1e0(void *arg0) {
    func_01ffa430();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114bc4;
    M2C_FIELD(arg0, s32 *, 0x24)   = 2;
    return arg0;
}
