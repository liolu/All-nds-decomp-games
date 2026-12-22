/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b9f3c();               /* extern */
M2C_UNK func_020b9fa4();               /* extern */
s32 func_020d9b54();                         /* extern */
s32 func_020da318();                /* extern */

void func_020d6fe8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_020d9b54(arg1) == 0) {
        return;
    }
    temp_r0 = func_020da318(arg1, arg2);
    if ((u32) (arg3 + arg5) > 0x100U) {
        return;
    }
    if ((u32) (arg4 + arg5) > 0x100U) {
        return;
    }
    temp_r0_2 = temp_r0 + (arg3 * 2);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1818) << 0x1F) >> 0x1F) != 0) {
        func_020b9fa4(temp_r0_2, arg4 * 2, arg5 * 2);
        return;
    }
    func_020b9f3c(temp_r0_2, arg4 * 2, arg5 * 2);
}
