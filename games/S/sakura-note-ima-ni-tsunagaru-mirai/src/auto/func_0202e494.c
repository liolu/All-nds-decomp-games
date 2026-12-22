#include "m2c.h"

M2C_UNK func_0202eaec();           /* extern */
extern M2C_UNK data_020b0580;

void func_0202e494(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0202eaec(&data_020b0580, arg0);
    M2C_FIELD(arg0, s32 *, 4)    = 3;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
}
