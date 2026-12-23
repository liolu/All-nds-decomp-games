/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02031578(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s8 *, 0)       = 0;
    M2C_FIELD(arg0, s8 *, 1)       = 0;
    temp_r1                        = arg0 + 4;
    M2C_FIELD(temp_r1, void **, 4) = temp_r1;
    M2C_FIELD(arg0, void **, 4)    = temp_r1;
}
