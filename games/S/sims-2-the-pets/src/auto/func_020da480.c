/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d14();                /* extern */
s32 *func_020da434();                               /* extern */

s32 func_020da480(M2C_UNK arg0) {
    s32 *temp_r0;

    temp_r0 = func_020da434();
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return func_020d9d14(arg0, 0x21);
}
