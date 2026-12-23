/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02055aa8();                 /* extern */
M2C_UNK func_02055b3c();                      /* extern */
M2C_UNK func_02055f20();                      /* extern */
M2C_UNK func_02055f9c();                            /* extern */
M2C_UNK func_02056044();                            /* extern */
M2C_UNK func_02056068();                            /* extern */
M2C_UNK func_0205638c();                      /* extern */
M2C_UNK func_020572e8();                            /* extern */
extern M2C_UNK data_020b2c9c;

void func_02055e10(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020b2c9c, void ***, 8);
    func_02056044();
    func_0205638c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02055aa8(temp_r0, temp_r4);
    }
    func_02055b3c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02055f20(temp_r4 + 0x9C);
    func_02056068();
    func_02055f9c();
    func_020572e8();
}
