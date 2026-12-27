#include "m2c.h"

M2C_UNK func_0200cb4c();        /* extern */
extern M2C_UNK data_020e4c40;
extern M2C_UNK data_020f1508;

void func_0203a7c4(void *arg0) {
    func_0200cb4c(&data_020f1508, &data_020e4c40);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
