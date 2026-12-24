/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_0215ff18;

void *func_0207a64c(void *arg0, s32 arg1, s32 arg2) {
    func_02073974(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215ff18;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    return arg0;
}
