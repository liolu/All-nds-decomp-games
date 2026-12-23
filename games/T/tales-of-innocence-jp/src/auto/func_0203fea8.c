/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */

void func_0203fea8(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;

    if ((M2C_FIELD(arg0, s32 *, 0x8A0) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x890) >= 2)) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x890);
        if (((temp_r0 < 5) && (M2C_FIELD(arg0, s32 *, 0x8B0) == (temp_r0 - 1))) ||
            ((temp_r0 >= 5) && (M2C_FIELD(arg0, s32 *, 0x8B0) == 4))) {
            temp_r2 = M2C_FIELD(arg0, s32 *, 0x8A8);
            if (temp_r2 >= (s32) (temp_r0 - 5)) {
                M2C_FIELD(arg0, s32 *, 0x8A8) = 0;
                M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x8A8) = (s32) (temp_r2 + 1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x8B0) = (s32) (M2C_FIELD(arg0, s32 *, 0x8B0) + 1);
    }
}
