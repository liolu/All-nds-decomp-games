#include "m2c.h"

M2C_UNK func_020451b8();                            /* extern */
M2C_UNK func_020452c4();          /* extern */
s32 func_02045310();                /* extern */
extern M2C_UNK data_02078970;
extern M2C_UNK func_02047090;

void func_02047310(void) {
    if (M2C_FIELD(&data_02078970, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02078970, u16 *, 0) = 1U;
    func_020451b8();
    M2C_FIELD(&data_02078970, s16 *, 0x10) = 0;
    M2C_FIELD(&data_02078970, s32 *, 4)    = 0;
    M2C_FIELD(&data_02078970, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02078970, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02078970, s16 *, 0x34) = 0;
    M2C_FIELD(&data_02078970, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02078970, s16 *, 0x38) = 0;
    do {

    } while (func_02045310(6, 1) == 0);
    func_020452c4(6, &func_02047090);
}
