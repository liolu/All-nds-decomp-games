/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02074bb4(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0x20)                         = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s16 *, 0x1E) = 0xD;
    }
}
