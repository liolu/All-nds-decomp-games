/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02122a70();
void func_021237a4(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x7D8);
    if (temp_r1 == 0) {
        func_02122a70(arg1, 0);
    } else {
        func_02122a70(arg1, temp_r1);
    }
    M2C_FIELD(arg0, s32 *, 0x7D8) = arg1;
}
