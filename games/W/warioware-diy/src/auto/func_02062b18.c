#include "m2c.h"

M2C_UNK func_02061350();   /* extern */
s32 func_0206a028();             /* extern */
M2C_UNK func_0206a23c();     /* extern */
extern M2C_UNK data_020c503c;

s32 func_02062b18(void **arg0) {
    s32 sp0;
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *arg0;
    temp_r0 = func_0206a028(arg0, M2C_FIELD(temp_r4, s32 *, 0x1F0), &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (sp0 == 4) {
        func_0206a23c(arg0, 0x107, &data_020c503c);
        func_02061350(arg0, 4, 1);
        return 4;
    }
    if (sp0 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x1F4) = 2;
    return 0;
}
