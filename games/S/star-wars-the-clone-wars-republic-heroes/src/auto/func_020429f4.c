/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206c908();                        /* extern */
M2C_UNK func_0206f368();                      /* extern */

void func_020429f4(void *arg0) {
    void **temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4), void **, 0xB4);
    if (func_0206c908(M2C_FIELD(temp_r4, s32 *, 4), 1) != 0) {
        temp_r0 = M2C_FIELD(temp_r4, void ***, 0x48);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x38)(temp_r0, 1);
        func_0206f368(temp_r4);
    }
}
