/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a470(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x40)(temp_r0, M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
