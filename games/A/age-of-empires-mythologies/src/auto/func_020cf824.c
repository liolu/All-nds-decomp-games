/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020110e8();               /* extern */
M2C_UNK func_02011210();                  /* extern */
M2C_UNK func_02011ae8();                    /* extern */

void func_020cf824(void *arg0, s32 arg1) {
    s32 sp0;

    func_02011210(&sp0, M2C_FIELD(arg0, s32 *, 0x18));
    func_02011ae8(sp0, arg1);
    if (arg1 == 1) {
        func_020110e8(M2C_FIELD(arg0, s32 *, 0x18), 0, 0x873);
        func_020110e8(M2C_FIELD(arg0, s32 *, 0x18), 1, 0x872);
    }
}
