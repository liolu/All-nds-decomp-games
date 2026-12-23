/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eed0c();                         /* extern */
M2C_UNK func_020ef76c();                      /* extern */

void func_020ffc74(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_020eed0c(M2C_FIELD(temp_r4, s32 *, 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    func_020ef76c(temp_r4);
}
