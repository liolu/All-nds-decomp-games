/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110358();                                /* extern */

s32 func_021103bc(void) {
    if ((func_02110358() & 8) == 8) {
        return 1;
    }
    return 0;
}
