#include "m2c.h"

s32 func_0201d17c();                  /* extern */
M2C_UNK func_0202e23c();                 /* extern */
M2C_UNK func_02035914(); /* extern */
extern M2C_UNK data_0208bc88;
extern s32 data_02099290;
extern s32 data_02099348;

void func_02038d84(void *arg0, M2C_UNK arg1, s32 arg2, s16 arg3) {
    func_02035914(arg0, arg1, 0x1A, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = func_0201d17c(data_02099348, &data_0208bc88);
    func_0202e23c(data_02099290, arg0);
}
