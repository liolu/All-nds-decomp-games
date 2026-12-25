#include "m2c.h"

void func_02091a1c();

void func_0204d3d0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = (s16) M2C_FIELD((u8 *) arg0 + 0x100, s16 *, 0x62);
    if (temp_r3 == 1 && arg1 == 0) {
        return;
    }
    if (temp_r3 == 2 && arg1 == 0) {
        return;
    }
    if (temp_r3 == 0xff && arg1 == 0) {
        return;
    }
    func_02091a1c((u8 *) arg0 + 0xA4 + 0x800 + arg1 * 0x340, arg2);
}
