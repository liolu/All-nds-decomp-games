/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5988();
void func_020b58e0();
void func_020b5b3c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r1;

    if ((arg2 != 0) || (temp_r1 = arg0 - 8, (*(M2C_UNK *) arg0 == temp_r1))) {
        temp_r0 = *(M2C_UNK *) arg0;
        if (temp_r0 != (arg0 - 8)) {
            func_020b5988(temp_r0);
        }
        temp_r1_2                                               = *(M2C_UNK *) arg0;
        M2C_FIELD(arg1, void **, 0xC)                           = (void *) M2C_FIELD(temp_r1_2, void **, 0xC);
        M2C_FIELD(arg1, void **, 8)                             = (void *) temp_r1_2;
        M2C_FIELD(M2C_FIELD(temp_r1_2, void **, 0xC), s32 *, 8) = arg1;
        M2C_FIELD(temp_r1_2, void **, 0xC)                      = (void *) arg1;
        func_020b58e0(arg1);
        return;
    }
    M2C_FIELD(arg1, void **, 0xC)                         = (void *) M2C_FIELD(temp_r1, void **, 0xC);
    M2C_FIELD(arg1, void **, 8)                           = temp_r1;
    M2C_FIELD(M2C_FIELD(temp_r1, void **, 0xC), s32 *, 8) = arg1;
    M2C_FIELD(temp_r1, void **, 0xC)                      = (void *) arg1;
}
