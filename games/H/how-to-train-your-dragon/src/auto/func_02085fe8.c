/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02085fe8(s32 *arg0, u32 arg1) {
    switch (arg1) {
        case 2:
            *arg0 = 0x23;
            return;
        case 6:
            *arg0 = 0x27;
            return;
        case 5:
            *arg0 = 0x26;
            return;
        case 1:
            *arg0 = 0x22;
            return;
        case 3:
            *arg0 = 0x24;
            return;
        case 4:
            *arg0 = 0x25;
            return;
        case 0:
        case 8:
            *arg0 = 0x21;
            return;
        default:
            *arg0 = 0x21;
            return;
    }
}
