/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad268();                 /* extern */
M2C_UNK func_020ad2fc();                      /* extern */
M2C_UNK func_020ad62c();                      /* extern */
M2C_UNK func_020ad6a8();                            /* extern */
M2C_UNK func_020ad7d4();                            /* extern */
M2C_UNK func_020ad7f8();                            /* extern */
M2C_UNK func_020ada40();                      /* extern */
M2C_UNK func_020aeb50();                            /* extern */
extern M2C_UNK data_020f2f10;

void func_020ad5b4(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020f2f10, void ***, 8);
    func_020ad7d4();
    func_020ada40(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020ad268(temp_r0, temp_r4);
    }
    func_020ad2fc(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020ad62c(temp_r4 + 0x9C);
    func_020ad7f8();
    func_020ad6a8();
    func_020aeb50();
}
