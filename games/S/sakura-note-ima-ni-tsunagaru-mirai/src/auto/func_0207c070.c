#include "m2c.h"

M2C_UNK func_0203c850();                   /* extern */
M2C_UNK func_0206f4d0();                            /* extern */
extern M2C_UNK data_021bca48;

void func_0207c070(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x41C) != -1) {
        func_0203c850(&data_021bca48);
        M2C_FIELD(arg0, s32 *, 0x41C) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x420) == 0) {
        return;
    }
    func_0206f4d0();
    M2C_FIELD(arg0, s32 *, 0x420) = 0;
}
