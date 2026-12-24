/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205bb48();
void func_02001880();
void func_02055cb4();
void func_02001498();
extern M2C_UNK data_0215eae4;
extern M2C_UNK data_027e0154;

void *func_0205b92c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215eae4;
    func_0205bb48((s32) arg0);
    if (M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xE4);
        if (temp_r0 != 0) {
            func_02001880(temp_r0);
            M2C_FIELD(arg0, s32 *, 0xE4) = 0;
        }
    }
    func_02055cb4((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return arg0;
}
