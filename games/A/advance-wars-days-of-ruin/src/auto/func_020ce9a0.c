#include "m2c.h"

M2C_UNK func_020cd754();                          /* extern */
M2C_UNK func_020cd7bc();                      /* extern */
M2C_UNK func_020ce738();                            /* extern */
extern void **data_027e0058;

void func_020ce9a0(void) {
    void *temp_r0;
    void *temp_r3;

    temp_r3 = *data_027e0058;
    if (M2C_FIELD(((M2C_FIELD(temp_r3, u16 *, 0x52A4) * 0x8C) + (s32) temp_r3), u8 *, 0x67C3) == 3) {
        func_020cd7bc((u8) M2C_FIELD(temp_r3, u16 *, 0x52B8), (u8) M2C_FIELD(temp_r3, u16 *, 0x52BA));
    } else {
        func_020cd754((u8) M2C_FIELD(temp_r3, u16 *, 0x52BA));
    }
    temp_r0 = *data_027e0058;
    if ((M2C_FIELD(temp_r0, u8 *, 0x5156) == 0) && (M2C_FIELD(temp_r0, u8 *, 0x5158) != 2)) {
        return;
    }
    func_020ce738();
}
