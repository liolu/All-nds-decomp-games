/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */

void func_02037664(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;

    func_02011b48();
    func_02011b8c();
    func_02014850(func_02014720(), 1, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6FC);
    if (((temp_r0 < 3) && (M2C_FIELD(arg0, s32 *, 0x714) == (temp_r0 - 1))) ||
        ((temp_r0 >= 3) && (M2C_FIELD(arg0, s32 *, 0x714) == 2))) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x710);
        if (temp_r2 >= (s32) (temp_r0 - 3)) {
            M2C_FIELD(arg0, s32 *, 0x710) = 0;
            M2C_FIELD(arg0, s32 *, 0x714) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x710) = (s32) (temp_r2 + 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x714) = (s32) (M2C_FIELD(arg0, s32 *, 0x714) + 1);
}
