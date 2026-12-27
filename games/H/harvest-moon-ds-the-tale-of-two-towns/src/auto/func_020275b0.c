/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020270c8();                 /* extern */
M2C_UNK func_020271a8();                      /* extern */
M2C_UNK func_02027740();                      /* extern */
M2C_UNK func_020277fc();                            /* extern */
M2C_UNK func_02027a8c();                            /* extern */
M2C_UNK func_02027abc();                            /* extern */
M2C_UNK func_02027f4c();                      /* extern */
M2C_UNK func_02029964();                            /* extern */
extern M2C_UNK data_0205ff48;

void func_020275b0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_0205ff48, void ***, 8);
    func_02027a8c();
    func_02027f4c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020270c8(temp_r0, temp_r4);
    }
    func_020271a8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02027740(temp_r4 + 0x9C);
    func_02027abc();
    func_020277fc();
    func_02029964();
}
