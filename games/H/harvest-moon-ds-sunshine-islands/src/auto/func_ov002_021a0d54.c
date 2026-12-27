#include "m2c.h"

M2C_UNK func_0202bc20();                /* extern */

s32 func_ov002_021a0d54(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return 1;
    }
    func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 8));
    func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 0x10));
    if ((u32) M2C_FIELD(arg0, u8 *, 0x1D) >= 0xAU) {
        func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x1C) >= 0xAU) {
        func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 0x14));
    }
    return 1;
}
