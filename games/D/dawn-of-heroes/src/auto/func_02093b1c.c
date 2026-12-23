/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020937a8();                 /* extern */
M2C_UNK func_0209383c();                      /* extern */
M2C_UNK func_02093cb4();                      /* extern */
M2C_UNK func_02093d30();                            /* extern */
M2C_UNK func_02093ecc();                            /* extern */
M2C_UNK func_02093ef0();                            /* extern */
M2C_UNK func_02094264();                      /* extern */
M2C_UNK func_02095354();                            /* extern */
extern M2C_UNK data_020c90f8;

void func_02093b1c(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020c90f8, void ***, 8);
    func_02093ecc();
    func_02094264(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020937a8(temp_r0, temp_r4);
    }
    func_0209383c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02093cb4(temp_r4 + 0x9C);
    func_02093ef0();
    func_02093d30();
    func_02095354();
}
