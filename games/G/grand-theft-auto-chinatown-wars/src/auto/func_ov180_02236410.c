/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov180_0223652c();
void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_ov180_02236410(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    func_ov180_0223652c(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r1_2                 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 0);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
