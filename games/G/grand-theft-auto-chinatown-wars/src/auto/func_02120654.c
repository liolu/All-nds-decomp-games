/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211ff50();
void func_021111fc();
void func_02120654(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0211ff50(arg0);
    if (temp_r0 != 0) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0);
        if (temp_r0_2 != -1) {
            func_021111fc(temp_r0_2);
        }
        M2C_FIELD(temp_r0, s32 *, 0)    = -1;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 4;
    }
}
