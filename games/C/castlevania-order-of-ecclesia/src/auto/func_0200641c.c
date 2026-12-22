#include "m2c.h"

M2C_UNK func_02005f20();                 /* extern */
M2C_UNK func_02006004();                      /* extern */
M2C_UNK func_020065a0();                      /* extern */
M2C_UNK func_02006658();                            /* extern */
M2C_UNK func_020068dc();                            /* extern */
M2C_UNK func_02006910();                            /* extern */
M2C_UNK func_02006df0();                      /* extern */
M2C_UNK func_0200820c();                            /* extern */
extern M2C_UNK data_020f6be4;

void func_0200641c(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020f6be4, void ***, 8);
    func_020068dc();
    func_02006df0(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02005f20(temp_r0, temp_r4);
    }
    func_02006004(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020065a0(temp_r4 + 0x9C);
    func_02006910();
    func_02006658();
    func_0200820c();
}
