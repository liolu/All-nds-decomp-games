/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02035808();                 /* extern */
extern M2C_UNK data_0205e3ec;

void *func_020332d0(void *arg0, s32 arg1, s32 arg2) {
    func_02035808(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e3ec;
    M2C_FIELD(arg0, s32 *, 0x9C)   = arg1;
    return arg0;
}
