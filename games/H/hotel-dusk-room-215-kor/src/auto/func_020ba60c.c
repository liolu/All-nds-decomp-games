/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020ba774();                             /* extern */
s32 *func_020ba3b4();                               /* extern */
s32 func_020bc818();                                /* extern */

s32 func_020ba60c(void) {
    s32 *temp_r0;

    temp_r0 = func_020ba3b4();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_020ba774(*temp_r0) == 0) {
        return 0;
    }
    return func_020bc818();
}
