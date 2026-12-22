#include "m2c.h"

M2C_UNK func_02017c00();                   /* extern */
extern M2C_UNK data_0205adf4;

void func_02017cb0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0205adf4, s32 *, 0) = arg0;
    M2C_FIELD(&data_0205adf4, s32 *, 4) = arg1;
    func_02017c00(&data_0205adf4);
}
