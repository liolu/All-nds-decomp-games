#include "m2c.h"

void func_02022228();
void func_020237e0();
void func_020221d0(void *arg0, s32 arg1) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) == 0) {
        func_02022228(arg0);
        return;
    }
    if (arg1 == 0) {
        func_02022228(arg0);
        return;
    }
    func_020237e0(arg0 + 0xE8, 0, arg1);
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) | 8);
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
}
