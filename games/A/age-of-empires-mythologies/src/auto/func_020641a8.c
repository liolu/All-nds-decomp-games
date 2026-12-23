/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020641a8(s32 *arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1 = *arg1;
    switch (temp_r1) {                              /* irregular */
        case 0:
            *arg0 = 0x47F9781B;
            return;
        case 2:
            *arg0 = 0x040ED6E0;
            return;
        case 1:
            *arg0 = 0x047050C3;
            return;
        default:
            *arg0 = 0x047050C4;
            return;
    }
}
