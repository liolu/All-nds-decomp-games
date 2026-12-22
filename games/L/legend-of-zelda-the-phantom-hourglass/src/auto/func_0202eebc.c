#include "m2c.h"

M2C_UNK func_0202ed58();                            /* extern */
extern M2C_UNK data_027e0618;

void func_0202eebc(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 == 0) {
        return;
    }
    if ((temp_r2 != 3) && (M2C_FIELD(&data_027e0618, u8 *, 0x101) != 0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - arg1);
    func_0202ed58();
}
