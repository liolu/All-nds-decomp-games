/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210e128();                 /* extern */
M2C_UNK func_0210e1bc();                      /* extern */
M2C_UNK func_0210e4ec();                      /* extern */
M2C_UNK func_0210e568();                            /* extern */
M2C_UNK func_0210e694();                            /* extern */
M2C_UNK func_0210e6b8();                            /* extern */
M2C_UNK func_0210e900();                      /* extern */
M2C_UNK func_0210f944();                            /* extern */
extern M2C_UNK data_02164ff0;

void func_0210e474(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02164ff0, void ***, 8);
    func_0210e694();
    func_0210e900(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0210e128(temp_r0, temp_r4);
    }
    func_0210e1bc(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0210e4ec(temp_r4 + 0x9C);
    func_0210e6b8();
    func_0210e568();
    func_0210f944();
}
