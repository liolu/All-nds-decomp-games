#include "m2c.h"

M2C_UNK func_0203c850();                   /* extern */
extern M2C_UNK data_021bca48;

void func_020789cc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x42C) != -1) {
        func_0203c850(&data_021bca48);
        M2C_FIELD(arg0, s32 *, 0x42C) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x430) == -1) {
        return;
    }
    func_0203c850(&data_021bca48);
    M2C_FIELD(arg0, s32 *, 0x430) = -1;
}
