#include "m2c.h"

M2C_UNK func_0200b238();                         /* extern */
extern M2C_UNK data_021b1d6c;

void func_02032b88(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        M2C_FIELD(&data_021b1d6c, s32 *, 0x74) = arg1;
        M2C_FIELD(&data_021b1d6c, s32 *, 0x78) = arg2;
        func_0200b238(0x04000050);
        return;
    }
    M2C_FIELD(&data_021b1d6c, s32 *, 0x11C) = arg1;
    M2C_FIELD(&data_021b1d6c, s32 *, 0x120) = arg2;
    func_0200b238(0x04001050);
}
