/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_ov055_02228ce8(); /* extern */
M2C_UNK func_ov055_02228d94(); /* extern */
M2C_UNK func_ov055_0222907c();      /* extern */
M2C_UNK func_ov055_022290dc();      /* extern */

void func_ov055_02228c88(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0xC0);
    M2C_FIELD(arg0, s32 *, 0xCC) = arg2;
    func_ov055_02228ce8(arg0 + 0x1C, 0x11, arg0 + 0xC0, M2C_FIELD(arg0, s32 *, 0xCC));
    func_ov055_02228d94(arg0 + 0x1C, 5, -1, 0x1E, 0x14, 0x28, 0);
    func_ov055_0222907c(arg0 + 0x1C, 1, 0);
    func_ov055_022290dc(arg0 + 0x1C, 7, 0xC);
}
