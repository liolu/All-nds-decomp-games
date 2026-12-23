/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_02051a1c(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_r1 != NULL) {
        return M2C_FIELD(temp_r1, s16 *, 0x14);
    }
    return 0;
}
