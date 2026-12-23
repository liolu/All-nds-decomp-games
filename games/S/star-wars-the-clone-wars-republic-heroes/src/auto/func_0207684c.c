/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020774a4();                 /* extern */
s32 func_02077570();                        /* extern */
extern s32 data_020bfdc0;
extern s32 data_020bfdc4;

void *func_0207684c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 4)  = 1;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = func_02077570(data_020bfdc4, arg2);
    func_020774a4(data_020bfdc0, arg0);
    return arg0;
}
