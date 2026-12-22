/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0201d620();                                /* extern */
s32 func_020813b0();                                /* extern */
s32 func_02081400();                                /* extern */
extern s8 data_020f38a0;

s32 func_0201d638(void) {
    data_020f38a0 = 0;
    if ((func_0201d620() != 0) && (func_020813b0() == 0x3130) && (func_02081400() == 0x50343242)) {
        data_020f38a0 = 1;
        return 1;
    }
    return 0;
}
