#include "m2c.h"

M2C_UNK func_02005774();                 /* extern */
M2C_UNK func_02005858();                      /* extern */
M2C_UNK func_02005df4();                      /* extern */
M2C_UNK func_02005eac();                            /* extern */
M2C_UNK func_02006130();                            /* extern */
M2C_UNK func_02006164();                            /* extern */
M2C_UNK func_02006644();                      /* extern */
M2C_UNK func_02007958();                            /* extern */
extern M2C_UNK data_0212dc80;

void func_02005c70(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_0212dc80, void ***, 8);
    func_02006130();
    func_02006644(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02005774(temp_r0, temp_r4);
    }
    func_02005858(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02005df4(temp_r4 + 0x9C);
    func_02006164();
    func_02005eac();
    func_02007958();
}
