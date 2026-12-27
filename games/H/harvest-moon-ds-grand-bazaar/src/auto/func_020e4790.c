#include "m2c.h"

M2C_UNK func_020ed9b0(); /* extern */
extern M2C_UNK data_0227e314;
extern M2C_UNK func_020e47cc;

void func_020e4790(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_0227e314, s32 *, 4) = (s32) (arg0 + (arg1 << 5));
    M2C_FIELD(&data_0227e314, s32 *, 8) = (s32) ((arg2 << 5) + 0x05000000);
    func_020ed9b0(1, &func_020e47cc, 0, 0x78);
}
