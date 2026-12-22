/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02045710();                           /* extern */

s32 func_0204586c(s32 *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = (func_02045710(&sp0) * 2) + 0x14;
    if (arg0 != NULL) {
        *arg0 = (sp0 * 2) + 5;
    }
    return temp_r0;
}
