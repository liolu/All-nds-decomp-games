#include "m2c.h"

s32 func_0201d17c();                  /* extern */
M2C_UNK func_02035914(); /* extern */
extern M2C_UNK data_02086598;
extern s32 data_02099348;

void func_02024438(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02035914(arg0, arg1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    M2C_FIELD(arg0, s32 *, 0x24) = func_0201d17c(data_02099348, &data_02086598);
}
