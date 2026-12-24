/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021115a0();
s32 func_021111ec();
void func_02122220();
extern s32 data_021f2b78;

void func_021223c4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((arg3 != 0) || (data_021f2b78 == 1)) {
        func_021115a0();
        M2C_FIELD(arg0, s32 *, 0)    = arg2;
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = arg4;
        M2C_FIELD(arg0, s32 *, 0x48) = arg5;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = func_021111ec(2, 2, 0);
        func_02122220((s32) (arg0 + 0x14));
        func_02122220((s32) (arg0 + 8));
    }
}
