#include "m2c.h"

void func_02024404();
void func_02024450();
void func_020243d0(void *arg0) {
    s16 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    if ((s32) temp_r1 < 1) {
        return;
    }
    if ((s32) temp_r1 > 3) {
        return;
    }
    temp_r1_2 = 1 - M2C_FIELD(arg0, s16 *, 6);
    if (temp_r1_2 == 0) {
        func_02024404(arg0, temp_r1_2);
        return;
    }
    func_02024450();
}
