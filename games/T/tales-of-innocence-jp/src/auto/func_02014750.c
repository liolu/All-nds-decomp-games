/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02067e88();                            /* extern */
extern M2C_UNK data_020805c8;

void *func_02014750(void *arg0) {
    func_02067e88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020805c8;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    return arg0;
}
