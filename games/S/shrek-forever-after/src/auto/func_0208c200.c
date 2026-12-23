/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02008724();                         /* extern */
M2C_UNK func_0208c740();                         /* extern */
M2C_UNK func_020db86c(); /* extern */
extern M2C_UNK func_02006ba0;

void **func_0208c200(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_0208c740(temp_r4 + 0x24);
        func_02008724(M2C_FIELD(temp_r4, s32 *, 0x20));
        func_020db86c(temp_r4 + 0x18, 2, 4, &func_02006ba0);
        func_0200871c(temp_r4);
    }
    return arg0;
}
