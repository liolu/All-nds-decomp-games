/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020239d4();                            /* extern */
extern M2C_UNK data_020ea2e8;

void *func_0202657c(void *arg0, s32 arg1, s32 arg2) {
    func_020239d4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea2e8;
    M2C_FIELD(arg0, s32 *, 0x60)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x64)   = arg2;
    return arg0;
}
