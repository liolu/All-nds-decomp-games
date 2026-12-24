/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov048_02223038(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x130);
    if (temp_r1 != 0) {
        func_020a8364(&data_021ec7a8, temp_r1, 0, 0xD2, 0, 1, 1, 1);
    }
}
