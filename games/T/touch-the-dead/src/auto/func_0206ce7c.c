/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206cd9c();                              /* extern */

void func_0206ce7c(void *arg0) {
    void *temp_r0;
    void *temp_r2;

    temp_r0                      = func_0206cd9c();
    temp_r2                      = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r2, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(arg0, void **, 8)  = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
}
