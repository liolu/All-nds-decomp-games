/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02069960();                      /* extern */
extern M2C_UNK data_020a2ea0;

void *func_0201354c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2ea0;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    func_02069960(arg0 + 8);
    M2C_FIELD(arg0, s8 *, 0x68)  = 1;
    M2C_FIELD(arg0, s8 *, 0x69)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return arg0;
}
