#include "m2c.h"

M2C_UNK func_02066b04();  /* extern */
extern M2C_UNK data_020bcc00;

void func_ov005_020bf21c(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x7C);
    temp_r4 = M2C_FIELD(&data_020bcc00, s32 *, 0xA54);
    func_02066b04(temp_r4, 0, -0x10, temp_r5);
    func_02066b04(temp_r4, 1, -0x10, temp_r5);
}
