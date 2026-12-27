#include "m2c.h"

M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_0203087c();                            /* extern */
extern M2C_UNK data_020ec6ac;

void func_0204bcc8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (M2C_FIELD(&data_020ec6ac, s32 *, 0xC0) != 0) {
        func_0203087c();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_0202ba04(temp_r0, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_2 != 0) {
        func_0202ba04(temp_r0_2, 0);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_3 == 0) {
        return;
    }
    func_0202ba04(temp_r0_3, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
