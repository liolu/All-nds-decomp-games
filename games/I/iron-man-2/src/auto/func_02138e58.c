/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cf64();                 /* extern */
s32 func_0201fa08();                             /* extern */
M2C_UNK func_020212e0();                    /* extern */
s32 func_0202134c();                     /* extern */

void func_02138e58(void *arg0, s32 arg1) {
    s32 temp_r6;

    M2C_FIELD(arg0, s8 *, 0x13C) = 1;
    temp_r6                      = func_0202134c(arg0 + 0x10, 0x52656453);
    if (arg1 == func_0201fa08(M2C_FIELD(arg0, s32 *, 0x128))) {
        func_020212e0(M2C_FIELD(arg0, s32 *, 0x12C), 1);
        func_0201cf64(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x12C));
        func_020212e0(temp_r6, 0);
        return;
    }
    func_020212e0(M2C_FIELD(arg0, s32 *, 0x12C), 0);
    func_020212e0(temp_r6, 1);
}
