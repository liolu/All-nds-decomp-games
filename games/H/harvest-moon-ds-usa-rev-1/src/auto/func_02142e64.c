#include "m2c.h"

M2C_UNK func_0214292c(s32, void *);                 /* extern */
M2C_UNK func_02142f6c();                            /* extern */
s32 func_02143e7c();                                /* extern */
M2C_UNK func_02143e90(s32);                         /* extern */
extern void **data_022c9d94;

void func_02142e64(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02143e7c();
    temp_r5 = *data_022c9d94;
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0214292c(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02142f6c();
    func_02143e90(temp_r4);
}
