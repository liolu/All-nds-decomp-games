/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020084c8();               /* extern */
M2C_UNK func_0210b134();          /* extern */
M2C_UNK func_0210b1c0();                         /* extern */

void func_02014f54(void *arg0) {
    func_0210b1c0(arg0 + 0x10);
    func_0210b134(1, 0, (s32) M2C_FIELD(arg0, s32 *, 8) >> 0xC, M2C_FIELD(arg0, s32 *, 4));
    *(s32 *) 0x04000358 = M2C_FIELD(arg0, u16 *, 2) | (M2C_FIELD(arg0, s32 *, 0xC) << 0x10);
    func_020084c8(0, M2C_FIELD(arg0, u16 *, 0), 0);
}
