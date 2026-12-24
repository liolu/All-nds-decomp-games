/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02053ba0();                            /* extern */
extern M2C_UNK data_027e0118;

void func_ov152_022377ec(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    func_02053ba0();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x370);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x370) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x374);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x374) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x378);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0x378) = 0;
    }
}
