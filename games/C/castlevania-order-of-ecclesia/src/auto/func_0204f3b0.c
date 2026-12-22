#include "m2c.h"

M2C_UNK func_0204880c();             /* extern */
extern M2C_UNK data_02100258;

s32 func_0204f3b0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xD) == 0x1A) {
        return 1;
    }
    if (M2C_FIELD(&data_02100258, u16 *, 0xBC) & 4) {
        func_0204880c(arg0, 0x1E);
        if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x10) {
            func_0204880c(arg0, 0x1E);
            M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) & ~8);
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            M2C_FIELD(arg0, s32 *, 0x48) = 4;
            M2C_FIELD(arg0, s32 *, 0x3C) = -0x3000;
        }
        M2C_FIELD(arg0, u8 *, 0xD) = 0x1AU;
        return 1;
    }
    return 0;
}
