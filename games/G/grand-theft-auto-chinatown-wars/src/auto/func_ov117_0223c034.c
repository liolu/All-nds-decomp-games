/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b338c();                   /* extern */
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021ebff0;

void func_ov117_0223c034(void) {
    s32 temp_r1;

    temp_r1                                = M2C_FIELD(&data_021e273c, s32 *, 0x1C) + 1;
    M2C_FIELD(&data_021e273c, s32 *, 0x1C) = temp_r1;
    if (temp_r1 == 5) {
        func_020b338c(&data_021ebff0);
    }
}
