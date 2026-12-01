#include "m2c.h"

M2C_UNK func_020501fc(s32);
M2C_UNK func_020505b0(void *, M2C_UNK (*)(s32));
M2C_UNK func_02050668(void *);
extern M2C_UNK data_021b0440;

void func_020501a0(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_021b0440, s32 *, 0x1C) != 0) {
        func_020505b0(arg0, func_020501fc);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02050668(arg0);
        return;
    }
    func_020501fc(arg1);
}
