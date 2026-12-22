#include "m2c.h"

s32 func_0201d17c();                  /* extern */
M2C_UNK func_0202e23c();                 /* extern */
M2C_UNK func_02035914(); /* extern */
extern M2C_UNK data_0208bd44;
extern s32 data_02099290;
extern s32 data_02099348;

void func_0203ab78(void *arg0, M2C_UNK arg1, s8 arg2, s16 arg3) {
    func_02035914(arg0, arg1, 0x1A, 0);
    M2C_FIELD(arg0, s16 *, 0x16) = arg3;
    M2C_FIELD(arg0, s8 *, 0x18)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0201d17c(data_02099348, &data_0208bd44);
    func_0202e23c(data_02099290, arg0);
}
