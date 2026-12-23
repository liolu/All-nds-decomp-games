/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020be17c();             /* extern */
extern M2C_UNK data_0214e4f8;

s32 func_020be504(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0) = 4;
    M2C_FIELD(arg2, s32 *, 4) = func_020be17c(&data_0214e4f8, arg0, arg1);
    return 1;
}
