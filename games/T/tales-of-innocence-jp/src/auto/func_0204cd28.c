/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0204c0c4();                           /* extern */
s32 func_0204cda8();   /* extern */

s32 func_0204cd28(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0204c0c4(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0204cda8(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         arg1);
}
