#include "m2c.h"

M2C_UNK func_02018f80();                            /* extern */
M2C_UNK func_02019040(); /* extern */
M2C_UNK func_0203c2dc();                      /* extern */

void func_0203be60(void *arg0, u32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_02018f80();
    func_02019040(arg0 + 0x40, 0, 0x80, 0);
    if (arg1 > 4U) {
        func_02019040(arg0 + 0x78, 0, 0x80, 2);
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    }
    func_02019040(arg0 + 0x5C, 0, 0x80, 1);
    func_0203c2dc(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
