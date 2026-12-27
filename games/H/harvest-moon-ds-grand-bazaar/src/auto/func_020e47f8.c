#include "m2c.h"

M2C_UNK func_020ed9b0(); /* extern */
extern M2C_UNK data_0227e314;
extern M2C_UNK func_020e4824;

void func_020e47f8(s32 arg0) {
    M2C_FIELD(&data_0227e314, s32 *, 4) = arg0;
    func_020ed9b0(1, &func_020e4824, 0, 0x78);
}
