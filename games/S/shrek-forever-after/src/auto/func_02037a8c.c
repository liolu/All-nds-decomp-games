/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02008724();                         /* extern */

void func_02037a8c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r4 != NULL) {
        func_02008724(M2C_FIELD(temp_r4, s32 *, 0));
        func_02008724(M2C_FIELD(temp_r4, s32 *, 4));
        func_0200871c(temp_r4);
    }
}
