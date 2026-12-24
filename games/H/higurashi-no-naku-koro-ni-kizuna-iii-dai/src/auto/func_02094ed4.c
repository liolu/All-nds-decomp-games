#include "m2c.h"

s32 func_0208fca8();
void func_020b08dc();
void func_02094ed4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0208fca8((s32) (s8) arg0);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 8) == 0) {
        func_020b08dc(temp_r0 + 0x1C, (s32) (u16) arg1);
        return;
    }
    func_020b08dc(temp_r0 + 0x184, (s32) (u16) arg1);
}
