#include "m2c.h"

M2C_UNK func_02032dd8();                            /* extern */
s32 func_0203964c();                         /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02149020;

void func_020395fc(u8 arg0, s32 arg1) {
    s32 temp_r4;

    func_0203964c(M2C_FIELD(&data_020ffc58, u8 *, 0x61), M2C_FIELD(&data_02149020, s32 *, 4));
    temp_r4 = func_0203964c(arg0, arg1);
    func_02032dd8();
    M2C_FIELD(&data_02149020, s32 *, 8)   = temp_r4;
    M2C_FIELD(&data_020ffc58, u8 *, 0x61) = arg0;
}
