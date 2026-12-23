/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_0206cdb4();                               /* extern */

s32 func_0206ce98(void) {
    s32 *temp_r0;

    temp_r0 = func_0206cdb4();
    if (temp_r0 == NULL) {
        return -1;
    }
    return *temp_r0;
}
