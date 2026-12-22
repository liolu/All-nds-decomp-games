/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020afe64();                                /* extern */
s32 func_020afe90();                                /* extern */

s32 func_020afe44(void) {
    s32 temp_r4;

    temp_r4 = func_020afe90();
    return (0x100 - temp_r4) - func_020afe64();
}
