/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200db2c();                        /* extern */
M2C_UNK func_0200db7c();                         /* extern */

void func_020380ec(void *arg0) {
    s32 temp_r5;

    func_0200db7c(M2C_FIELD(arg0, s32 *, 0x20));
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r5 - func_0200db2c(M2C_FIELD(arg0, s32 *, 0x20), 4));
}
