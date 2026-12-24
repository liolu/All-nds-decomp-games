#include "m2c.h"

M2C_UNK func_0204f320();                         /* extern */
M2C_UNK func_0204fd90();                         /* extern */
M2C_UNK func_0204ff2c();                /* extern */

void func_0204cfe4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x104) == 1) {
        func_0204ff2c(temp_r0, 0);
    } else {
        func_0204ff2c(temp_r0, 1);
    }
    func_0204fd90(M2C_FIELD(arg0, s32 *, 4));
    func_0204f320(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
