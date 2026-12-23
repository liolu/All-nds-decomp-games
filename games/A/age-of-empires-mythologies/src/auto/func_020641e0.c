/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020641e0(s32 *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0x47F9781B:
            *arg0 = 0;
            return;
        case 0x40ED6E0:
            *arg0 = 2;
            return;
        case 0x47050C3:
            *arg0 = 1;
            return;
        default:
            *arg0 = 3;
            return;
    }
}
