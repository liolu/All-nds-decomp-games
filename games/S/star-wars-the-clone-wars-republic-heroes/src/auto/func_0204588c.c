/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02046a88();                      /* extern */
extern M2C_UNK data_020a73f8;
extern M2C_UNK data_020a97d0;
extern M2C_UNK data_020a97fc;

void *func_0204588c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a73f8;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    func_02046a88(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020a97d0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020a97fc;
    return arg0;
}
