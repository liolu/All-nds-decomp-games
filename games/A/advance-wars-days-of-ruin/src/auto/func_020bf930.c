#include "m2c.h"

M2C_UNK func_0207cfb0();            /* extern */
extern M2C_UNK data_0215d990;

void func_020bf930(M2C_UNK arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(&data_0215d990, u16 *, 0x2E) << 0x16) >> 0x1D;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_0207cfb0(arg0, 0);
            return;
        case 1:
            func_0207cfb0(arg0, 0x80);
            return;
        default:
            func_0207cfb0(arg0, 0x80);
            return;
    }
}
