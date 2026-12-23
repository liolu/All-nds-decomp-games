/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052204();                   /* extern */
M2C_UNK func_02056300();                   /* extern */
M2C_UNK func_02065cf4();                   /* extern */
extern M2C_UNK data_020b9398;
extern M2C_UNK data_020b93a4;

s32 func_0206b918(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    func_02056300(&data_020b93a4);
    temp_r4 = func_02052204(arg0 + 4, arg1, arg2);
    func_02065cf4(&data_020b9398);
    return temp_r4;
}
