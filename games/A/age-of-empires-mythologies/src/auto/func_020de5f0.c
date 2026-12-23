/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */
extern M2C_UNK data_0215fd20;

void func_020de5f0(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_020de6dc(1);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 8);
        if (temp_r1 & arg0) {
            M2C_FIELD(temp_r0, u8 *, 8) = (u8) (~arg0 & temp_r1);
            M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32), 4)(arg0, arg1, arg2);
            if (arg0 == 1) {
                M2C_FIELD(&data_0215fd20, s32 *, 0xC) = 0;
            }
        }
    }
}
