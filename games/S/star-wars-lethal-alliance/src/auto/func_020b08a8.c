/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020635cc();                           /* extern */
extern u8 data_020e3e60;

s32 func_020b08a8(void) {
    s32 sp0;

    if (data_020e3e60 != 0) {
        data_020e3e60 = 0;
        return 1;
    }
    sp0 = 0;
    do {

    } while (func_020635cc(&sp0) != 0);
    if (sp0 != 0) {
        return 1;
    }
    return 0;
}
