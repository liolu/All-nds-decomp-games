/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019f4();                            /* extern */

void *func_02060f68(void *arg0, void *arg1) {
    func_020019f4();
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    return arg0;
}
