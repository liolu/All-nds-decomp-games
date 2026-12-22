/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0203eeb0(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2                     = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r2, s8 *, 8) = (s8) M2C_FIELD(temp_r2, s8 *, 6);
    temp_r1                     = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r1, s8 *, 9) = (s8) M2C_FIELD(temp_r1, s8 *, 7);
}
