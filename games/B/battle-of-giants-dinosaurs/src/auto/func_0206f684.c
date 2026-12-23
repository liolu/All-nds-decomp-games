/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020558d0();                            /* extern */
extern M2C_UNK data_020b7bbc;

void *func_0206f684(void *arg0) {
    func_020558d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7bbc;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s8 *, 0x29)    = 0;
    return arg0;
}
