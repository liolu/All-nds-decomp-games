/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201823c();                 /* extern */
extern M2C_UNK data_02148e64;

void *func_020a60ec(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0201823c(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02148e64;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg2;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg3;
    return arg0;
}
