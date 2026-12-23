/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f2a4();        /* extern */
extern M2C_UNK data_020ab954;

void *func_0207296c(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0206f2a4(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab954;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
