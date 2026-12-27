/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02034b7c(); /* extern */
s32 func_ov000_020856f4();          /* extern */
M2C_UNK func_ov000_02085708(); /* extern */
M2C_UNK func_ov000_020857ac(); /* extern */
M2C_UNK func_ov000_02085904(); /* extern */

void func_ov000_0208663c(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r6;

    temp_r6 = func_ov000_020856f4(arg3, 0);
    func_ov000_02085708(arg3, -1, 0, 0);
    func_ov000_020857ac(arg3, -1, 0, 0xF);
    func_ov000_02085904(arg3, -1, arg4);
    func_02034b7c(temp_r6, M2C_FIELD(arg0, u8 *, 0x2E), M2C_FIELD(arg0, u8 *, 0x2F), arg1, arg2, 0,
                  (s32) M2C_FIELD(arg0, u16 *, 0x2C), 2);
}
