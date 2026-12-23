/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204c25c();                 /* extern */
extern M2C_UNK data_020601a0;

void *func_0204b04c(void *arg0, s32 arg1, s32 arg2) {
    func_0204c25c(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020601a0;
    M2C_FIELD(arg0, s16 *, 0x64)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    return arg0;
}
