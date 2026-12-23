/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018a34();                            /* extern */
extern M2C_UNK data_020a3384;

void *func_02018770(void *arg0) {
    func_02018a34();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3384;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE0)    = 1;
    M2C_FIELD(arg0, s8 *, 0xE1)    = 1;
    return arg0;
}
