#include "m2c.h"

s32 func_0204c264();                                /* extern */
s32 func_0205f214();                             /* extern */
s32 func_0205f278();                                /* extern */
M2C_UNK func_ov002_02171a04();  /* extern */
M2C_UNK func_ov002_021723ec();                /* extern */
s32 func_ov002_02172a64();                    /* extern */
s32 func_ov002_02172ed8();                       /* extern */
s32 func_ov002_02173398();              /* extern */

void func_ov002_0217227c(void *arg0) {
    if (func_0204c264() == 0) {
        if (func_ov002_02173398(arg0 + 0xB4, 1) != 0) {
            return;
        }
        if (func_ov002_02172ed8(arg0 + 0x9C) != 0) {
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0xFE) == 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 0) && (func_0205f278() != 0)) {
            func_ov002_02171a04(arg0, func_0205f214(M2C_FIELD(arg0, s32 *, 0x68)), 1);
            M2C_FIELD(arg0, u8 *, 0xFE) = 1U;
            M2C_FIELD(arg0, u8 *, 0xFF) = 0U;
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xFF) != 0) {
            return;
        }
        if (func_ov002_02172a64(arg0 + 0x70) == 0) {
            return;
        }
        func_ov002_02171a04(arg0, 8, 1);
        M2C_FIELD(arg0, u8 *, 0xFE) = 0U;
        M2C_FIELD(arg0, u8 *, 0xFF) = 1U;
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xFE) != 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 0)) {
        if (func_0205f278() == 0) {
            func_ov002_021723ec(arg0);
            return;
        }
        goto block_20;
    }
block_20:
    if (M2C_FIELD(arg0, u8 *, 0xFF) == 0) {
        return;
    }
    if (func_ov002_02172a64(arg0 + 0x70) != 0) {
        return;
    }
    func_ov002_021723ec(arg0);
}
