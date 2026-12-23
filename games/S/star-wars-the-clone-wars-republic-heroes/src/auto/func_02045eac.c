/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02045f7c();                             /* extern */
M2C_UNK func_0207d4f4();                 /* extern */
extern M2C_UNK data_020a73f8;
extern M2C_UNK data_020a9900;
extern M2C_UNK data_020a9928;

void *func_02045eac(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a73f8;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    func_0207d4f4(arg0 + 0xC, func_02045f7c(arg1));
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020a9900;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020a9928;
    M2C_FIELD(arg0, s32 *, 0xC4)     = arg1;
    M2C_FIELD(arg0, s32 *, 0xC8)     = arg2;
    return arg0;
}
