/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0205a5b8(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 8);
    return temp_r2 + M2C_FIELD(temp_r2, s32 *, 0xC) + arg1;
}
