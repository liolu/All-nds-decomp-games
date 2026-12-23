/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0204c240(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                  = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg1, s8 *, 0) = (s8) M2C_FIELD(temp_r2, s8 *, 4);
    M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(temp_r2, u8 *, 5);
    M2C_FIELD(arg1, s8 *, 2) = (s8) M2C_FIELD(temp_r2, s8 *, 6);
}
