/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_0203e1d8();                         /* extern */
s32 func_0203e38c();                                /* extern */

s32 func_0203e350(void *arg0, s32 arg1, s32 arg2) {
    if (func_0203e38c() == 0) {
        return 0;
    }
    return *func_0203e1d8(arg0) + (((arg2 * M2C_FIELD(arg0, s32 *, 0x5C)) + arg1) * 8);
}
