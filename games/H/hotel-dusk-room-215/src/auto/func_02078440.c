#include "m2c.h"

s32 func_0207a898();
void func_02079040();
void func_02079cc8();
void func_020784ac();
s32 func_02078440(void *arg0) {
    s16 temp_r1;
    s16 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (func_0207a898(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 4) = 2;
            }
            break;
        case 2:
            temp_r2 = M2C_FIELD(arg0, s16 *, 0x56A);
            if ((s32) temp_r2 > 0) {
                M2C_FIELD(arg0, s16 *, 0x56A) = (s16) (temp_r2 - 1);
            } else {
                func_02079040(arg0);
                func_02079cc8(arg0);
                func_020784ac(arg0);
            }
            break;
        case 3:
            break;
    }
    return 0;
}
