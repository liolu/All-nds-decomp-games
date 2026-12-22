/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203912c();               /* extern */
M2C_UNK func_0203a228();                      /* extern */

void func_0203a120(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != -1) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 4);
        func_0203912c(temp_r0, temp_r1, M2C_FIELD(arg0, s32 *, 8) - temp_r1);
    }
    func_0203a228(arg0);
}
