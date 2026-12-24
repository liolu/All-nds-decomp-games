#include "m2c.h"

M2C_UNK func_02009f2c();          /* extern */
extern M2C_UNK data_020fdc60;

void func_02072d98(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x308)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x305)  = 2;
    M2C_FIELD(arg0, s8 *, 0x306)  = 0;
    M2C_FIELD(arg0, s8 *, 0x309)  = 0;
    M2C_FIELD(arg0, s32 *, 0x310) = 0;
    if (arg1 == 0) {
        func_02009f2c(&data_020fdc60, 4);
        return;
    }
    func_02009f2c(&data_020fdc60, 0);
}
