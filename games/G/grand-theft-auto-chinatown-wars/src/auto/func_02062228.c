/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02062254();                 /* extern */
extern M2C_UNK data_027e0118;

void func_02062228(void *arg0) {
    s32 temp_r1;

    func_02062254(arg0, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x8E0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x8E0) = 0;
    }
}
