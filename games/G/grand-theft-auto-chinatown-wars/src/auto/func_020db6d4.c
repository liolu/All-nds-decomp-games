/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020db65c();
void func_020dae34();
s32 func_020db3a8();
void func_020dade8();
void func_020db6d4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 9) == 2) {
        func_020db65c((s32) arg0);
        func_020dae34((s32) arg0, 1);
        M2C_FIELD(arg0, s8 *, 0x21) = 0;
        func_020dade8((s32) arg0, func_020db3a8((s32) arg0), 1);
        M2C_FIELD(arg0, s8 *, 0x1F) = 1;
    }
}
