/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200bf8c();                         /* extern */
M2C_UNK func_020ff968();                 /* extern */

void func_02050aec(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_r0 != NULL) {
        func_0200bf8c(temp_r0 + 0xA4);
        temp_r1 = M2C_FIELD(arg0, void **, 0x68);
        func_020ff968(temp_r1 + 0x5C, M2C_FIELD(temp_r1, s32 *, 0xC0));
    }
}
