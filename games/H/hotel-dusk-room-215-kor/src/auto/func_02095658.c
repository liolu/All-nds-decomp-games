#include "m2c.h"

void *func_02004ec8();                           /* extern */
s32 func_02095644();                                /* extern */
M2C_UNK func_020c6b98();        /* extern */
M2C_UNK func_020c6b78();         /* extern */

s32 func_02095658(void *arg0) {
    u8 temp_r0;
    void *temp_r0_2;

    if (func_02095644(arg0) != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x70);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020c6b98(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x68), 0);
            func_020c6b78(arg0 + 4, arg0 + 0x4C, 0x10);
            M2C_FIELD(arg0, u8 *, 0x70) = (u8) (M2C_FIELD(arg0, u8 *, 0x70) + 1);
            break;
        case 1:
            M2C_FIELD(arg0, void **, 0x5C) = func_02004ec8(M2C_FIELD(arg0, s32 *, 0x50) * 8);
            M2C_FIELD(arg0, void **, 0x60) = (void *) (M2C_FIELD(arg0, void **, 0x5C) + (M2C_FIELD(arg0, s32 *, 0x50) * 4));
            func_020c6b78(arg0 + 4, M2C_FIELD(arg0, void **, 0x5C), M2C_FIELD(arg0, s32 *, 0x50) * 8);
            M2C_FIELD(arg0, u8 *, 0x70) = (u8) (M2C_FIELD(arg0, u8 *, 0x70) + 1);
            break;
        case 2:
            return 1;
    }
    return 0;
}
