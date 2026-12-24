/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206fc9c(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xE0);
    if (temp_r1 != NULL) {
        return M2C_FIELD(temp_r1, s16 *, 0x1A) - 2;
    }
    return 0xBF;
}
