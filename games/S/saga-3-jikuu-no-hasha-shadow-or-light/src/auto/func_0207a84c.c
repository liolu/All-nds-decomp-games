/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020794f0();                            /* extern */
extern M2C_UNK data_0211e154;

void *func_0207a84c(void *arg0) {
    func_020794f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211e154;
    M2C_FIELD(arg0, s32 *, 0x15C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x160)   = 0;
    return arg0;
}
