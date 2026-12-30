#include "m2c.h"

M2C_UNK func_02009f04();          /* extern */
extern M2C_UNK data_020fe0a0;

void func_02073f84(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x308)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x305)  = 2;
    M2C_FIELD(arg0, s8 *, 0x306)  = 0;
    M2C_FIELD(arg0, s8 *, 0x309)  = 0;
    M2C_FIELD(arg0, s32 *, 0x310) = 0;
    if (arg1 == 0) {
        func_02009f04(&data_020fe0a0, 4);
        return;
    }
    func_02009f04(&data_020fe0a0, 0);
}
