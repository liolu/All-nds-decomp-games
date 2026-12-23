/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206da5c();                 /* extern */

void func_0206f8ec(void *arg0) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x48);
    if (M2C_FIELD(temp_r0, u8 *, 0x20C) != 0) {
        func_0206da5c(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x210));
        temp_r2 = M2C_FIELD(arg0, void **, 0x48);
        if (M2C_FIELD(temp_r2, u8 *, 0x20C) != 0) {
            M2C_FIELD(temp_r2, u8 *, 0x20C) = 0U;
        }
    }
}
