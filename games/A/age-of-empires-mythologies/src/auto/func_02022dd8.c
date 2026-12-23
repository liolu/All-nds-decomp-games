/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_02022978();                            /* extern */
s32 func_020cc7f8();                        /* extern */
M2C_UNK func_020cc8bc();                 /* extern */

void func_02022dd8(void *arg0, s32 arg1) {
    func_02022978();
    M2C_FIELD(arg0, s32 *, 0x2C) = func_020cc7f8(arg1, func_02017714(3));
    M2C_FIELD(arg0, s32 *, 0x34) = func_020cc7f8(arg1, 6);
    M2C_FIELD(arg0, s32 *, 0x30) = func_020cc7f8(arg1, 6);
    func_020cc8bc(arg1, arg0 + 0x38);
    func_020cc8bc(arg1, arg0 + 0x40);
}
