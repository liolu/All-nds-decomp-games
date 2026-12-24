#include "m2c.h"

void func_0205220c(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0);
    if (temp_r1 == 1) {
        M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
        if ((s32) M2C_FIELD(arg0, s16 *, 2) <= 0x19) {
            return;
        }
        M2C_FIELD(arg0, s16 *, 2) = 0;
        M2C_FIELD(arg0, s16 *, 0) = 0;
        return;
    } else if (temp_r1 == 2) {
        M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
        if ((s32) M2C_FIELD(arg0, s16 *, 2) <= 0x28) {
            return;
        }
        M2C_FIELD(arg0, s16 *, 2) = 0;
        M2C_FIELD(arg0, s16 *, 0) = 0;
        return;
    } else if (temp_r1 == 12) {
        M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
        if ((s32) M2C_FIELD(arg0, s16 *, 2) > 0x29) {
            M2C_FIELD(arg0, s16 *, 2) = 0;
            M2C_FIELD(arg0, s16 *, 0) = 0;
        }
        return;
    }
}
