#include "m2c.h"

M2C_UNK func_02095bfc();                            /* extern */
M2C_UNK func_02095f70();                     /* extern */
extern void *data_020ef5d4;

void func_02078700(void) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(data_020ef5d4, u32 *, 0x18);
    if (temp_r2 == -1U) {
        return;
    }
    if ((u32) (M2C_FIELD(data_020ef5d4, u16 *, 0x1C) + M2C_FIELD(data_020ef5d4, u16 *, 0x2A)) < temp_r2) {
        return;
    }
    func_02095f70(0x3C);
    func_02095bfc();
}
