/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002488();                                /* extern */

s32 func_02006830(void) {
    s32 temp_r0;

    temp_r0 = func_02002488();
    if ((temp_r0 == 1) || (temp_r0 == 3)) {
        return 1;
    }
    return 0;
}
