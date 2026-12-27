#include "m2c.h"

M2C_UNK func_02041ee4();                 /* extern */
M2C_UNK func_02041fc8();                      /* extern */
M2C_UNK func_0204247c();                      /* extern */
M2C_UNK func_02042534();                            /* extern */
M2C_UNK func_02042638();                            /* extern */
M2C_UNK func_0204266c();                            /* extern */
M2C_UNK func_02042ad0();                      /* extern */
M2C_UNK func_020438f4();                            /* extern */
extern M2C_UNK data_0207697c;

void func_020423d0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_0207697c, void ***, 8);
    func_02042638();
    func_02042ad0(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02041ee4(temp_r0, temp_r4);
    }
    func_02041fc8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0204247c(temp_r4 + 0x9C);
    func_0204266c();
    func_02042534();
    func_020438f4();
}
