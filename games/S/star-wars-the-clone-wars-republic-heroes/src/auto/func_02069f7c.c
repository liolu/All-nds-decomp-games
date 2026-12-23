/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056300();                   /* extern */
M2C_UNK func_02065cf4();                   /* extern */
s32 func_02069e74();   /* extern */
extern M2C_UNK data_020b9398;
extern M2C_UNK data_020b93a4;
extern M2C_UNK data_020ba11c;

s32 func_02069f7c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_02056300(&data_020b93a4);
    temp_r0 = func_02069e74(&data_020ba11c, arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), arg2);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r0);
    func_02065cf4(&data_020b9398);
    return temp_r0;
}
