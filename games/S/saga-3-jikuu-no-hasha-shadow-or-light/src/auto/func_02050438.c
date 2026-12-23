/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02050438(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
