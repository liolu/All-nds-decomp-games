/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011998(); /* extern */

s32 func_02043d1c(s32 *arg0) {
    if (func_02011998(4, arg0, 4, 1) == 0) {
        *arg0 = 0;
        return 1;
    }
    return 0;
}
