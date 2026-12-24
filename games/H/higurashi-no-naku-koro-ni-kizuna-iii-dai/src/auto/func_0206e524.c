#include "m2c.h"

s32 func_02002814();
void func_0206e524(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        if (arg0 == 2) {
            if (arg2 == 0) {
                *(s16 *) 0x04001050 = 0;
            }
            func_02002814(0x04001050, 2, 0x1D, arg2, 0x10 - arg2);
            return;
        }
        if (arg2 == 0) {
            *(s16 *) 0x04000050 = 0;
        }
        func_02002814(0x04000050, 2, 0x1D, arg2, 0x10 - arg2);
        return;
    }
    if (arg0 == 2) {
        if (arg2 == 0) {
            *(u16 *) 0x04001050 = 0;
        }
        func_02002814(0x04001050, 1, 0x1E, arg2, 0x10 - arg2);
        return;
    }
    if (arg2 == 0) {
        *(u16 *) 0x04000050 = 0;
    }
    func_02002814(0x04000050, 1, 0x1E, arg2, 0x10 - arg2);
}
