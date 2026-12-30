#include "m2c.h"

void func_02025448();
void func_02025490();
void func_02025414(void *arg0) {
    s16 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    if ((s32) temp_r1 < 2) {
        return;
    }
    if ((s32) temp_r1 > 4) {
        return;
    }
    temp_r1_2 = 1 - M2C_FIELD(arg0, s16 *, 6);
    if (temp_r1_2 == 0) {
        func_02025448(arg0, temp_r1_2);
        return;
    }
    func_02025490();
}
