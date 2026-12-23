/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02046a7c();                            /* extern */
extern M2C_UNK data_0212e55c;

void *func_020ce918(void *arg0) {
    func_02046a7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212e55c;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    return arg0;
}
