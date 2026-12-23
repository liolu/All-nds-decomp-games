/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02083948();                            /* extern */
M2C_UNK func_02083b4c();            /* extern */
extern M2C_UNK data_020ac5a0;

void *func_02083a64(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02083948();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac5a0;
    func_02083b4c(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = arg3;
    M2C_FIELD(arg0, s8 *, 0x64)  = 0;
    return arg0;
}
