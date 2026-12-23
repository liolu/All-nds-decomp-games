/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020c8834(s32 *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0x9AA54C0F:
            *arg0 = 0;
            return;
        case 0xE0283102:
            *arg0 = 1;
            return;
        case 0xEE83A74E:
            *arg0 = 2;
            return;
        default:
            *arg0 = 3;
            return;
    }
}
