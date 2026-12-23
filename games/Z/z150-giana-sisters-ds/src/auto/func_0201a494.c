/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a148();                 /* extern */
M2C_UNK func_0201a1dc();                      /* extern */
M2C_UNK func_0201a50c();                      /* extern */
M2C_UNK func_0201a588();                            /* extern */
M2C_UNK func_0201a6b4();                            /* extern */
M2C_UNK func_0201a6d8();                            /* extern */
M2C_UNK func_0201a920();                      /* extern */
M2C_UNK func_0201bb70();                            /* extern */
extern M2C_UNK data_02064970;

void func_0201a494(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02064970, void ***, 8);
    func_0201a6b4();
    func_0201a920(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0201a148(temp_r0, temp_r4);
    }
    func_0201a1dc(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0201a50c(temp_r4 + 0x9C);
    func_0201a6d8();
    func_0201a588();
    func_0201bb70();
}
