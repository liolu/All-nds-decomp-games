/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201875c();                         /* extern */
M2C_UNK func_02018d1c();                            /* extern */
s32 func_02019178();                                /* extern */
M2C_UNK func_0201a124();                      /* extern */
s32 func_0201d558();                                /* extern */
M2C_UNK func_0201d69c(); /* extern */

void func_0201a0d4(void *arg0) {
    func_0201875c(arg0 + 0x7C0);
    M2C_FIELD(arg0, s8 *, 0x36) = (s8) M2C_FIELD(arg0, u16 *, 0x7FA);
    func_0201a124(arg0);
    func_0201d69c(func_0201d558(), 0, arg0 + 0x884, M2C_FIELD(arg0, u16 *, 0x89A), arg0 + 0x8A0);
    if (func_02019178() == 2) {
        func_02018d1c();
    }
}
