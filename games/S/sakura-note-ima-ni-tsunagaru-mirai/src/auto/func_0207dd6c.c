#include "m2c.h"

s32 func_0203c76c();                  /* extern */
M2C_UNK func_0203ef50();                /* extern */
extern M2C_UNK data_021bca48;

void func_0207dd6c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0203c76c(&data_021bca48, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x24));
    if (temp_r0 == 0) {
        return;
    }
    func_0203ef50(temp_r0, arg2);
}
