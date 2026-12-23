/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();               /* extern */
M2C_UNK func_0206db60();                            /* extern */
extern M2C_UNK data_020a4fb0;

void *func_0206db80(void *arg0) {
    func_0206db60();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4fb0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    func_0204678c(0, arg0 + 4, 0x38);
    return arg0;
}
