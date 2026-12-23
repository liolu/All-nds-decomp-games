/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82c4();        /* extern */
extern M2C_UNK data_020a3578;

void *func_0201ae2c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3578;
    func_01ff82c4(arg0 + 8, arg1, 0xC);
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 5)     = 0;
    M2C_FIELD(arg0, s8 *, 6)     = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
