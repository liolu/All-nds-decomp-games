/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
extern M2C_UNK data_0215addc;

void func_02098920(s32 arg0, s32 arg1) {
    s32 temp_r2;
    void *temp_r2_2;

    if (arg1 != -1) {
        func_01ff80c4(arg0 + 0x810 + (arg1 * 4), 0);
        temp_r2                          = arg1 * 0xAC;
        *(s32 *) ((s8 *) arg0 + temp_r2) = M2C_FIELD(&data_0215addc, s32 *, 0);
        temp_r2_2                        = arg0 + temp_r2;
        M2C_FIELD(temp_r2_2, s32 *, 4)   = (s32) M2C_FIELD(&data_0215addc, s32 *, 4);
        M2C_FIELD(temp_r2_2, s32 *, 8)   = (s32) M2C_FIELD(&data_0215addc, s32 *, 8);
        M2C_FIELD(temp_r2_2, s8 *, 0xA2) = 0;
        M2C_FIELD(temp_r2_2, s8 *, 0xA3) = 0;
    }
}
