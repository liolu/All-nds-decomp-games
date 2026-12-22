#include "m2c.h"

M2C_UNK func_02098e2c();                     /* extern */
void *func_0209e2c0();                  /* extern */
M2C_UNK func_0209e320();                         /* extern */
s32 func_0209e9dc();                         /* extern */

void func_0209747c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    void *temp_r0_2;

    temp_r0 = func_0209e9dc(2);
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = func_0209e2c0(temp_r0, arg0);
    temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 0x60);
    if (arg1 != 0) {
        func_02098e2c(temp_r0_3, 0U);
    } else {
        func_02098e2c(temp_r0_3, M2C_FIELD(temp_r0_2, u8 *, 0x58));
    }
    func_0209e320(temp_r0);
}
