#include "m2c.h"

M2C_UNK func_02091c20();            /* extern */
M2C_UNK func_020c79c4();                            /* extern */
s32 func_020d19b4();                             /* extern */
extern void **data_027e0058;

void func_020bbd98(void) {
    u16 temp_r2;
    void *temp_r3;

    func_020c79c4();
    temp_r3 = M2C_FIELD(*data_027e0058, void **, 0x52D0);
    temp_r2 = M2C_FIELD(temp_r3, u16 *, 6);
    M2C_FIELD(temp_r3, u16 *, 6) =
        (u16) ((temp_r2 & ~0x780) | ((u32) ((u16) (((u32) (temp_r2 << 0x15) >> 0x1C) + 0xFFFF) << 0x1C) >> 0x15));
    if (func_020d19b4(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) == 0) {
        return;
    }
    func_02091c20(0x24, 1);
}
