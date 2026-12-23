/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008d6c();            /* extern */
s32 func_02008f78();                          /* extern */
M2C_UNK func_02019e48();                      /* extern */

void func_0201a1e4(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    void *temp_r2;

    if (arg2 >= 0) {
        func_02019e48(arg1);
    }
    if (M2C_FIELD(arg1, u16 *, 0) != 3) {
        temp_r0                   = func_02008f78(arg1);
        M2C_FIELD(arg0, s32 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 4) = temp_r0;
        return;
    }
    temp_r2 = M2C_FIELD(arg1, s32 *, 4) + (arg2 * 8);
    func_02008d6c(arg0, M2C_FIELD(temp_r2, s32 *, 4), M2C_FIELD(temp_r2, s32 *, 8));
}
