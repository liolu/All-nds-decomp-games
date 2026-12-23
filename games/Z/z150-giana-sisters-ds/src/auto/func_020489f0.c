/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204e558();                 /* extern */
extern M2C_UNK data_0205feb4;

void *func_020489f0(void *arg0, s32 arg1, s32 arg2) {
    func_0204e558(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205feb4;
    M2C_FIELD(arg0, s32 *, 0x8C)   = arg1;
    return arg0;
}
