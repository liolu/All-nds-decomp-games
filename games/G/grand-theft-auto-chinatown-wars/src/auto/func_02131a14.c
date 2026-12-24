/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212f9d0();
void func_0212f940();
extern M2C_UNK data_021f77ec;
extern M2C_UNK data_021f77f8;

void func_02131a14(void *arg0) {
    s32 *temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != NULL) {
        *temp_r1                   = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0212f9d0(temp_r4, (s32) arg0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r1_2                 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1_2 != 0) {
        func_0212f940(temp_r4 + 0xC, temp_r1_2);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8)                        = 0;
    }
    func_0212f9d0((s32) &data_021f77f8, (s32) arg0);
    func_0212f940((s32) &data_021f77ec, (s32) arg0);
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}
