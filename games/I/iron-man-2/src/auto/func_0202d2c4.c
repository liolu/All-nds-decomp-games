/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202d2c4(s32 *arg0, void *arg1) {
    s16 *temp_r1;
    s16 temp_r1_2;

    temp_r1 = M2C_FIELD(arg1, s16 **, 4);
    if (temp_r1 == NULL) {
        *arg0 = 0;
        return;
    }
    temp_r1_2 = *temp_r1;
    switch (temp_r1_2) {
        case 0:
            *arg0 = 0;
            return;
        case 2:
        case 3:
            *arg0 = 1;
            return;
        case 4:
            *arg0 = 2;
            return;
        case 5:
            *arg0 = 3;
            return;
        case 6:
        case 12:
            *arg0 = 4;
            return;
        default:
            *arg0 = 5;
            return;
    }
}
