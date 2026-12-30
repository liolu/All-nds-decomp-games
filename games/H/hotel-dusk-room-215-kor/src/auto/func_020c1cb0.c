#include "m2c.h"

M2C_UNK func_020c1d0c(s32);
M2C_UNK func_020c2030(void *, M2C_UNK (*)(s32));
M2C_UNK func_020c2100(void *);
extern M2C_UNK data_021fa060;

void func_020c1cb0(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_021fa060, s32 *, 0x1C) != 0) {
        func_020c2030(arg0, func_020c1d0c);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020c2100(arg0);
        return;
    }
    func_020c1d0c(arg1);
}
