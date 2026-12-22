/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_0200cba8();                             /* extern */
u16 func_0200e954();            /* extern */
M2C_UNK func_02011b50();                            /* extern */
u16 func_0201dfc4();                 /* extern */
M2C_UNK func_0209e754();        /* extern */

s32 func_0200cb10(M2C_UNK arg0, u32 arg1, u16 *arg2, void *arg3, s32 arg4) {
    u32 temp_r5;

    M2C_FIELD(arg3, s8 *, 0) = 0;
    M2C_FIELD(arg3, s8 *, 1) = 1;
    temp_r5                  = arg1 >> 5;
    M2C_FIELD(arg3, s8 *, 2) = (s8) temp_r5;
    M2C_FIELD(arg3, s8 *, 3) = 0;
    func_0209e754(arg0, arg3 + 4, arg1);
    func_02011b50();
    if (arg4 == 1) {
        *arg2 = func_0201dfc4(arg3, 0);
    } else {
        *arg2 = func_0200e954(arg3, 0, temp_r5);
    }
    return (0xFFFF & (func_0200cba8(*arg2) >> 3)) | ((arg1 >> 3) << 0x10);
}
