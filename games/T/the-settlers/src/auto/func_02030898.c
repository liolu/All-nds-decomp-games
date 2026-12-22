#include "m2c.h"

s32 func_0201d17c();                  /* extern */
M2C_UNK func_02035914(); /* extern */
extern M2C_UNK data_020879ac;
extern s32 data_02099348;

void func_02030898(void *arg0, M2C_UNK arg1, s32 arg2, s8 arg3) {
    func_02035914(arg0, arg1, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x20)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0201d17c(data_02099348, &data_020879ac);
}
