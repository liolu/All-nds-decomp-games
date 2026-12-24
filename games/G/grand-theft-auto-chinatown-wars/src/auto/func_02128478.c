/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021274e0();                                /* extern */
s32 func_021277d8();                                /* extern */

s32 func_02128478(void) {
    if (func_021274e0() == 0) {
        return 1;
    }
    return func_021277d8();
}
