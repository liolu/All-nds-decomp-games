/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053420(); /* extern */
extern M2C_UNK data_0215e428;

void *func_020563bc(void *arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3, s32 arg4) {
    func_02053420(arg0, arg1, arg2, M2C_FIELD(arg3, s32 *, 0), M2C_FIELD(arg3, s32 *, 4), M2C_FIELD(arg3, s32 *, 8),
                  M2C_FIELD(arg3, s32 *, 0xC), 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e428;
    M2C_FIELD(arg0, s32 *, 0x88)   = arg4;
    return arg0;
}
