/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_ov042_02223c14();                          /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov042_02223c28(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x7A0);
    if (temp_r1 <= 0x4E0U) {
        M2C_FIELD(arg0, u32 *, 0x7A0) = (u32) (temp_r1 + 1);
        func_020a8364(&data_021ec7a8, temp_r1, 0, 0x78, 0, 1, 1, 0);
        M2C_FIELD(arg0, s32 *, 0x7A8) = (s32) (func_ov042_02223c14() + 0xD2);
    }
}
