/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020389a0();                            /* extern */
M2C_UNK func_0203967c();                      /* extern */
M2C_UNK func_020396b8();            /* extern */
s32 func_020396c0();                          /* extern */

void func_020f8b00(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        func_0203967c(arg0 + 0x1C);
        return;
    }
    func_0203967c(arg0 + 0xC);
    func_020389a0();
    if (func_020396c0(arg0 + 0xC) != 0) {
        func_020396b8(arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0), 0);
    }
    M2C_FIELD(arg0, s8 *, 5) = 0;
}
