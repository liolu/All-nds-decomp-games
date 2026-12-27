#include "m2c.h"

s32 func_020f7a8c();                           /* extern */
s32 func_020f7e78();                        /* extern */
extern s32 data_0227e4d4;

s32 func_020f7adc(void) {
    s32 sp0;

    if (data_0227e4d4 == 0) {
        return 0;
    }
    return func_020f7e78(sp0, func_020f7a8c(&sp0));
}
