/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02065c94(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return 0;
}
