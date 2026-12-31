#include "m2c.h"

s32 func_0202d4c8();
s32 func_02043ba0();
s32 func_01ffebd8();
void func_01ffebac();
extern M2C_UNK data_020af480;

s32 func_0204430c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = func_0202d4c8((s32) (u16) arg2);
    temp_r6 = func_02043ba0(arg0, arg1, (arg3 * 0x38) + temp_r0, arg4, arg5);
    func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
    if (temp_r0 != 0) {
        func_01ffebac(&data_020af480, temp_r0);
    }
    return temp_r6;
}
