/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020184d0();                         /* extern */
M2C_UNK func_0201a9a8();                      /* extern */
void *func_0201d558();                              /* extern */
M2C_UNK func_0201d668();                            /* extern */
s32 func_0201d7a0();                     /* extern */
M2C_UNK func_0209d44c();                            /* extern */
M2C_UNK func_0209d484();                            /* extern */
M2C_UNK func_02101520();                            /* extern */

void func_0201aa88(void *arg0) {
    u16 var_r4;

    func_02101520();
    var_r4 = 0;
    if ((s32) M2C_FIELD(func_0201d558(), u8 *, 0x20) > 0) {
        do {
            func_020184d0(func_0201d7a0(func_0201d558(), var_r4) + 0x20);
            var_r4 += 1;
        } while ((s32) var_r4 < (s32) M2C_FIELD(func_0201d558(), u8 *, 0x20));
    }
    func_0201d558();
    func_0201d668();
    func_0209d44c();
    func_0209d484();
    func_0201a9a8(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 4;
}
