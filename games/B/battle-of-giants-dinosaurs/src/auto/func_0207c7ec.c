/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02072854();                            /* extern */
extern M2C_UNK data_020b89b8;

void *func_0207c7ec(void *arg0) {
    func_02072854();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b89b8;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = -1;
    return arg0;
}
