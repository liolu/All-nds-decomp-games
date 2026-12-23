/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b64();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013f9c();                                /* extern */
M2C_UNK func_020144cc();                    /* extern */
M2C_UNK func_02014b44();                    /* extern */
M2C_UNK func_02066028();                 /* extern */

void func_02066258(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA1EC) = (s32) (M2C_FIELD(arg0, s32 *, 0xA1EC) & ~0x10);
    func_02011b48();
    func_02011b74();
    func_020144cc(func_02013f9c(), 4);
    func_02011b48();
    func_02014b44(func_02011b64(), 4);
    func_02066028(arg0, 0);
}
