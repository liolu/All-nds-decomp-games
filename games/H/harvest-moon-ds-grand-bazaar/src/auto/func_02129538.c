#include "m2c.h"

M2C_UNK func_02127d70();   /* extern */
s32 func_02130a48();             /* extern */
M2C_UNK func_02130c5c();     /* extern */
extern M2C_UNK data_021559a0;

s32 func_02129538(void **arg0) {
    s32 sp0;
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *arg0;
    temp_r0 = func_02130a48(arg0, M2C_FIELD(temp_r4, s32 *, 0x1F0), &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (sp0 == 4) {
        func_02130c5c(arg0, 0x107, &data_021559a0);
        func_02127d70(arg0, 4, 1);
        return 4;
    }
    if (sp0 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x1F4) = 2;
    return 0;
}
