#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
extern M2C_UNK data_ov004_0216f270;
extern M2C_UNK data_ov004_0216f404;

void *func_ov004_0216e15c(void *arg0, s32 arg1) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0)            = &data_ov004_0216f270;
    M2C_FIELD(arg0, s32 *, 0x14)              = arg1;
    M2C_FIELD(&data_ov004_0216f404, s32 *, 8) = 0;
    M2C_FIELD(&data_ov004_0216f404, s8 *, 2)  = 4;
    M2C_FIELD(&data_ov004_0216f404, s8 *, 4)  = 0x28;
    return arg0;
}
