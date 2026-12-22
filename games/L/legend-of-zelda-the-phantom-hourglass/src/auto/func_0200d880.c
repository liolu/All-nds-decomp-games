#include "m2c.h"

M2C_UNK func_0200d24c();                 /* extern */
M2C_UNK func_0200d424();                            /* extern */
s32 func_0200ee4c();                                /* extern */
M2C_UNK func_0200ee60();                         /* extern */
extern void **data_027e0290;

void func_0200d880(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0200ee4c();
    temp_r5 = *data_027e0290;
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0200d24c(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0200d424();
    func_0200ee60(temp_r4);
}
