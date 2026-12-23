/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207ccbc();                         /* extern */

void func_0207785c(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0   = func_0207ccbc(M2C_FIELD(arg0, void ***, 0));
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x28)(temp_r0_2, temp_r0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
}
