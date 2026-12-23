/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ff00();                            /* extern */

void func_0201fa20(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_0201ff00();
}
