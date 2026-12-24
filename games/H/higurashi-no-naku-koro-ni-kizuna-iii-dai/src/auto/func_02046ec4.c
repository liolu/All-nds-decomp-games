#include "m2c.h"

M2C_UNK func_02046a14();                   /* extern */
M2C_UNK func_02047510();              /* extern */
extern M2C_UNK data_020e5ae0;

void func_02046ec4(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02046a14(&data_020e5ae0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 3;
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, s32 *, 0x44) = arg2;
    func_02047510(arg0, arg0 + 0x30);
}
