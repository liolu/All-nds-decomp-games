/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_0200c0dc(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u16 *, 0x1C);
    }
    return 0U;
}
