/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020def88();        /* extern */
s32 func_020df1a8();        /* extern */
extern M2C_UNK data_02127180;
extern M2C_UNK data_0214b3ec;
extern M2C_UNK data_0214b3f8;

s32 func_020e003c(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(&data_0214b3ec, s32 *, 8) == 0) {
        func_020def88(&data_0214b3f8, &data_02127180);
        if (func_020df1a8(&data_0214b3f8, arg0, arg1, arg2) != 0) {
            M2C_FIELD(&data_0214b3ec, s32 *, 8) = 1;
        }
    }
    return M2C_FIELD(&data_0214b3ec, s32 *, 8);
}
