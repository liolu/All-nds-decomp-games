/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020eba38();                                /* extern */

s32 func_020eba88(void) {
    if (func_020eba38() & 0x10000000) {
        return 1;
    }
    return 0;
}
