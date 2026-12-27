#include "m2c.h"

M2C_UNK func_02000fb4();                    /* extern */
M2C_UNK func_02003e48();                   /* extern */
M2C_UNK func_02008028();                         /* extern */
M2C_UNK func_02009308();                         /* extern */
extern s32 data_02060b2c;
extern M2C_UNK data_0206a678;

void func_0201c3a0(void *arg0) {
    s32 temp_r4;

    func_02000fb4(M2C_FIELD(arg0, s32 *, 0x4C), 0x04000009);
    func_02003e48(&data_0206a678);
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    data_02060b2c = 0x04000007;
    temp_r4       = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r4 != 0) {
        func_02009308(temp_r4);
        func_02008028(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
