#include "m2c.h"

M2C_UNK func_02094eac(void *);                      /* extern */
M2C_UNK func_02099804();                            /* extern */

void func_020961b4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_02099804();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    func_02094eac(arg0);
}
