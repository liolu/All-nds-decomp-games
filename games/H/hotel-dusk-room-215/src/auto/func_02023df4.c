#include "m2c.h"

void func_02023e28();
void func_02023e70();
void func_02023df4(void *arg0) {
    s16 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    if ((s32) temp_r1 < 2) {
        return;
    }
    if ((s32) temp_r1 > 5) {
        return;
    }
    temp_r1_2 = 1 - M2C_FIELD(arg0, s16 *, 6);
    if (temp_r1_2 == 0) {
        func_02023e28(arg0, temp_r1_2);
        return;
    }
    func_02023e70();
}
