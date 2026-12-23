/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02169730();                 /* extern */
M2C_UNK func_021697c4();                      /* extern */
M2C_UNK func_02169b04();                      /* extern */
M2C_UNK func_02169b80();                            /* extern */
M2C_UNK func_02169cac();                            /* extern */
M2C_UNK func_02169cd0();                            /* extern */
M2C_UNK func_02169fd8();                      /* extern */
M2C_UNK func_0216b044();                            /* extern */
extern M2C_UNK data_021b61f4;

void func_02169a8c(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_021b61f4, void ***, 8);
    func_02169cac();
    func_02169fd8(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02169730(temp_r0, temp_r4);
    }
    func_021697c4(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02169b04(temp_r4 + 0x9C);
    func_02169cd0();
    func_02169b80();
    func_0216b044();
}
