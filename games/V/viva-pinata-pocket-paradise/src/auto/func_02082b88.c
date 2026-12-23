/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082d2c();                    /* extern */
s32 func_02082d3c();                             /* extern */
s32 func_02083050();              /* extern */
M2C_UNK func_0208ad24();                   /* extern */
M2C_UNK func_0208ad78();                   /* extern */
extern M2C_UNK data_020cecf4;

s32 func_02082b88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r5;

    func_0208ad24(&data_020cecf4);
    sp0 = func_02082d3c(arg3);
    func_02082d2c(arg3, 0);
    temp_r5 = func_02083050(arg0, arg1, arg2, arg3);
    func_02082d2c(arg3, sp0);
    func_0208ad78(&data_020cecf4);
    return temp_r5;
}
