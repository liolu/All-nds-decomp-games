/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b8c();                                /* extern */
M2C_UNK func_02014744();                    /* extern */
M2C_UNK func_0201e0fc();                      /* extern */
M2C_UNK func_ov001_02139f78();                      /* extern */

void func_0201e0cc(void *arg0) {
    func_02011b48();
    func_02014744(func_02011b8c(), 0);
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_0201e0fc(arg0);
    }
    func_ov001_02139f78();
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
