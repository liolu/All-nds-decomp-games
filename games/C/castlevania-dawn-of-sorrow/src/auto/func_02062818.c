/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02062838();                                /* extern */
s32 func_02062878();                                /* extern */

s32 func_02062818(void) {
    s32 temp_r4;

    temp_r4 = func_02062878();
    return (0x100 - temp_r4) - func_02062838();
}
