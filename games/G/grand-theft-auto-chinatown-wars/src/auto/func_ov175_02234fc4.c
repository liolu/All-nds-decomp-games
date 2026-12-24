/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02148bac(); /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK func_ov175_02234ccc;

void *func_ov175_02234fc4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_02148bac(arg0 + 0x18, 0x19, 0x10, &func_ov175_02234ccc);
    return arg0;
}
