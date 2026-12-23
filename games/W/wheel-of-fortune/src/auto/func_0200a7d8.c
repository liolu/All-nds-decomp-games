/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 *func_0200a1bc();                         /* extern */
s32 func_0200a6c8();                                /* extern */
M2C_UNK func_0200a840();                    /* extern */
M2C_UNK func_0200a924();                    /* extern */

void func_0200a7d8(void *arg0) {
    if (func_0200a6c8() != 0) {
        func_0200a924(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
        return;
    }
    func_0200a840(M2C_FIELD(arg0, s32 *, 0), (u32) (*func_0200a1bc(arg0) << 0x13) >> 0x1B);
}
