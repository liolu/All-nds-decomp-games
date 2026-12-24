/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _s32_div_f();                        /* extern */

s32 func_02086924(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xBA4) != 0) {
        temp_r0 = arg0 + (M2C_FIELD(arg0, s32 *, 0x878) * 4);
        if (_s32_div_f(M2C_FIELD(temp_r0, s32 *, 0x884) * 0x258, M2C_FIELD(temp_r0, s32 *, 0xA14)) >= 0x1F4) {
            return 1;
        }
    }
    return 0;
}
