/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209b91c();                            /* extern */
M2C_UNK func_0209c14c();                 /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
extern void **data_021c9e64;

void func_0209bae8(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_0209d85c();
    temp_r4 = *data_021c9e64;
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_0209c14c(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_0209b91c();
    func_0209d870(temp_r5);
}
