#include "m2c.h"

M2C_UNK func_0202e23c();                 /* extern */
M2C_UNK func_02035914(); /* extern */
extern s32 data_02099290;

void func_0203276c(void *arg0, M2C_UNK arg1, s16 arg2, M2C_UNK arg3, u16 arg4) {
    M2C_FIELD(arg0, s16 *, 0x16) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_02035914(arg0, arg1, arg3, arg4);
    func_0202e23c(data_02099290, arg0);
}
