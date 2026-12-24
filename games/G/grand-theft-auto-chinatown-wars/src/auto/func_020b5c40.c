/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5b84();
void func_020b58e0();
void func_020b5c40(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    temp_r1 = *(M2C_UNK *) arg0;
    temp_r4 = arg0 - 8;
    if ((temp_r1 != temp_r4) && (temp_r1 != 0)) {
        func_020b5b84(arg0, temp_r1);
        temp_r0 = *(M2C_UNK *) arg0;
        if (temp_r0 != temp_r4) {
            func_020b58e0(temp_r0);
        }
    }
}
