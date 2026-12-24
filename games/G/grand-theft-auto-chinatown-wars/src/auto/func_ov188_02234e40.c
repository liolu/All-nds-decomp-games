/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020048f8();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_ov188_02234ea0();                      /* extern */
extern M2C_UNK data_027e0118;

void func_ov188_02234e40(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    func_ov188_02234ea0();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    func_020048f8(0);
}
