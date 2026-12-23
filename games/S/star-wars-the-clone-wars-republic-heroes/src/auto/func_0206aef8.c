/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057b00();                    /* extern */
M2C_UNK func_02057d50();                         /* extern */
s32 func_0206ad14();                             /* extern */

void func_0206aef8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = func_0206ad14(arg1);
    func_02057b00(1 << M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x10));
    func_02057d50(1);
}
