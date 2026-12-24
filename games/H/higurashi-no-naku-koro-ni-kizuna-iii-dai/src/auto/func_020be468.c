#include "m2c.h"

M2C_UNK func_02027fe0();          /* extern */
s32 func_020be63c();                                /* extern */
s8 func_020be70c();                                 /* extern */
extern void *data_020f9f84;
extern M2C_UNK func_020be8a0;
extern M2C_UNK func_020be9f4;

void func_020be468(void) {
    s8 temp_r0;

    if (M2C_FIELD(data_020f9f84, u8 *, 0x25) != 0) {
        return;
    }
    if (func_020be63c() != -1) {
        func_02027fe0(&func_020be8a0, 0);
        return;
    }
    temp_r0 = func_020be70c();
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(data_020f9f84, s8 *, 0x23) = (s8) M2C_FIELD(data_020f9f84, s8 *, 0x22);
    M2C_FIELD(data_020f9f84, s8 *, 0x22) = temp_r0;
    func_02027fe0(&func_020be9f4, 1);
}
