/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02010944();
void func_02011e70();
void func_02011e90();
void func_02010a38();
void func_0201251c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x29B0) != 0) {
            func_02010944();
            func_02011e70((s32) arg0, 1);
            M2C_FIELD(arg0, s8 *, 0x2C6C) = 0;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x29B0) == 0) {
        func_02011e90((s32) arg0);
        func_02010a38();
    }
}
