#include "m2c.h"

M2C_UNK func_02004ee8();                 /* extern */
M2C_UNK func_02004fcc();                      /* extern */
M2C_UNK func_02005480();                      /* extern */
M2C_UNK func_02005538();                            /* extern */
M2C_UNK func_020056fc();                            /* extern */
M2C_UNK func_02005730();                            /* extern */
M2C_UNK func_02005a3c();                      /* extern */
M2C_UNK func_02006ec0();                            /* extern */
extern M2C_UNK data_02081a68;

void func_020053d4(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02081a68, void ***, 8);
    func_020056fc();
    func_02005a3c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02004ee8(temp_r0, temp_r4);
    }
    func_02004fcc(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02005480(temp_r4 + 0x9C);
    func_02005730();
    func_02005538();
    func_02006ec0();
}
