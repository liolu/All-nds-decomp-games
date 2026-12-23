/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02052b84(s32 arg0, s32 *arg1, s32 *arg2) {
    switch (arg0) {                                 /* irregular */
        case 14:
            *arg1 = 0x18000;
            *arg2 = 0x46000;
            return;
        case 13:
            *arg1 = 0x14000;
            *arg2 = 0x2C000;
            return;
        case 19:
            *arg1 = 0xFFFFC000;
            *arg2 = 0xFFFFB000;
            return;
        case 8:
            *arg1 = 0xFFFF8000;
            *arg2 = 0x4000;
            return;
        case 40:
            *arg1 = 0xFFFF2000;
            *arg2 = 0xFFFFA000;
            return;
        default:
            *arg1 = 0;
            *arg2 = 0;
            return;
    }
}
