/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02113520();                    /* extern */

s32 func_02112630(void **arg0) {
    void *temp_r2;

    if ((arg0 == NULL) || (temp_r2 = *arg0, (temp_r2 == NULL))) {
        return 2;
    }
    if (M2C_FIELD(temp_r2, s32 *, 0x108) != 0) {
        return 0;
    }
    return func_02113520(arg0, 0);
}
