#include "m2c.h"

s32 func_0209f0a0();                        /* extern */
M2C_UNK func_ov002_021e15f4();                /* extern */
M2C_UNK func_ov002_021e85b0(); /* extern */
extern void **data_027e0058;

void func_0209f184(void *arg0) {
    s32 temp_r5;
    void *temp_r3;
    void *temp_r3_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x34);
    if (func_0209f0a0(M2C_FIELD(*data_027e0058, s32 *, 0x52D0), temp_r5) == 0) {
        temp_r3 = *data_027e0058;
        func_ov002_021e85b0(M2C_FIELD(temp_r3, s32 *, 0x52D0), temp_r5, temp_r3 + 0x6EB8, temp_r3 + 0x6ED8);
    } else {
        temp_r3_2 = *data_027e0058;
        func_ov002_021e85b0(temp_r5, M2C_FIELD(temp_r3_2, s32 *, 0x52D0), temp_r3_2 + 0x6ED8, temp_r3_2 + 0x6EB8);
    }
    func_ov002_021e15f4(arg0);
}
