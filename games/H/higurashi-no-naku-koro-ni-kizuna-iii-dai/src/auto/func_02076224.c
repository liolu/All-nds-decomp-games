#include "m2c.h"

s32 func_02096edc(void);
extern u8 data_02105bd0[];
extern u8 data_0210f388;

void func_02076224(void) {
    s32 r;

    r                               = func_02096edc();
    *(s16 *) (data_02105bd0 + 0xc8) = 0;
    switch (r) {
        case 0:
            data_0210f388 = 0x11;
            return;
        case 1:
            data_0210f388 = 0xc;
            return;
        case 2:
            data_0210f388 = 8;
            return;
        case 3:
            data_0210f388 = 1;
            return;
        default:
            data_0210f388 = 0x11;
            return;
    }
}
