/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02043d1c();                           /* extern */

s32 func_02043cd8(void) {
    u32 sp0;
    s32 temp_r0;

    temp_r0 = func_02043d1c(&sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if ((sp0 >= 1U) && (sp0 < 3U)) {
        return 0;
    }
    return 3;
}
