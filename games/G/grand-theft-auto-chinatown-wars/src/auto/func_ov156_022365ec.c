/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0205fe80();                      /* extern */
extern M2C_UNK data_027e0118;

void *func_ov156_022365ec(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_0205fe80(arg0 + 0xC);
    return arg0;
}
