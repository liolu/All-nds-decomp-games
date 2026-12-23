/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02038734();                    /* extern */
M2C_UNK func_0216ba48();                    /* extern */
M2C_UNK func_0216c32c();               /* extern */
s32 func_0216c34c();                        /* extern */

void func_0203f950(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r3 != 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) - temp_r3);
        if (arg2 == func_0216c34c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4))) {
            func_0216c32c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0);
        }
        func_0216ba48(arg2, arg2 + M2C_FIELD(arg1, s32 *, 8));
        func_02038734(2, arg2);
    }
}
