/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02010278();                 /* extern */

void func_0204fdf4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    func_02010278(arg0 + 0xE8, arg2);
    func_02010278(arg0 + 0x128, arg3);
    func_02010278(arg0 + 0x168, arg4);
}
