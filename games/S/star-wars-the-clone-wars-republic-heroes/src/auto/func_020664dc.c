/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void ***func_020664dc(void ***arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = *arg0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, s32), 4)(temp_r0, arg1, 1);
    return arg0;
}
