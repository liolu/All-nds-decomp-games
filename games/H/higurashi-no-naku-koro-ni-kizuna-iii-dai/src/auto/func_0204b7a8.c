#include "m2c.h"

void func_0204b510();
void func_0204b608();
void func_0204b7a8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r3;

    if ((arg3 != 1) && (arg0 != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x14) == 2) {
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x20);
            if (temp_r3 != 0) {
                func_0204b510(arg4, arg5, temp_r3, arg1);
                return;
            }
        }
    }
    func_0204b608(arg2, arg1, arg4, arg5);
}
