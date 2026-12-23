/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02069544();                            /* extern */
extern M2C_UNK data_020b79f8;

void *func_0206ff14(void *arg0) {
    func_02069544();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b79f8;
    M2C_FIELD(arg0, s8 *, 0x98)    = 0;
    return arg0;
}
