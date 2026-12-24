/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_02065f3c(void *arg0) {
    s32 temp_r1;

    func_020088d4(&data_02178a30, 1, 2);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_r1                   = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
