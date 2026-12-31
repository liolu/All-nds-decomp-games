#include "m2c.h"

s32 func_0202d4c8();
s32 func_02043ba0();
s32 func_0206f424();
s32 func_01ffebd8();
void func_01ffebac();
extern M2C_UNK data_020af480;

s32 func_02044284(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0202d4c8((s32) (u16) arg2);
    temp_r0 = func_02043ba0(arg0, arg1, (arg3 * 0x38) + temp_r0_2, arg4, arg5);
    if (func_0206f424(temp_r0) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
        } while (func_0206f424(temp_r0) == 0);
    }
    if (temp_r0_2 != 0) {
        func_01ffebac(&data_020af480, temp_r0_2);
    }
    return temp_r0;
}
