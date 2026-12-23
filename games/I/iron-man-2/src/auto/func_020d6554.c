/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d4418();         /* extern */

void func_020d6554(void *arg0) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x40);
    if (M2C_FIELD(temp_r0, u8 *, 0x204) != 0) {
        func_020d4418(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x208), temp_r0 + 0x20C);
        temp_r2 = M2C_FIELD(arg0, void **, 0x40);
        if (M2C_FIELD(temp_r2, u8 *, 0x204) != 0) {
            M2C_FIELD(temp_r2, u8 *, 0x204) = 0U;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x20C) = 0xFFFFF000;
    }
}
