/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac65c();                            /* extern */
extern M2C_UNK data_0212de7c;

void *func_0205a024(void *arg0) {
    func_020ac65c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212de7c;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
