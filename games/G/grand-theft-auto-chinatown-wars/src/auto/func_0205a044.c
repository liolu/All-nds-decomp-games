/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205a9a0();
void func_02007ac4();
void func_02001498();
void func_02053b1c();
extern M2C_UNK data_0215e844;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;

void *func_0205a044(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e844;
    func_0205a9a0((s32) arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r1_2 != 0) {
        func_02001498((s32) &data_027e0154, temp_r1_2);
    }
    func_02053b1c((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return arg0;
}
