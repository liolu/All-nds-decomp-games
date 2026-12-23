/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036fc4(); /* extern */
M2C_UNK func_02039f18();                            /* extern */
M2C_UNK func_02104cb0(); /* extern */
extern M2C_UNK func_02036d88;
extern M2C_UNK func_02036df8;

void *func_02036da4(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    func_02039f18();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_02104cb0(arg0 + 0x14, 0x21, 0x10, &func_02036d88, &func_02036df8);
    M2C_FIELD(arg0, s32 *, 0x224) = arg1;
    func_02036fc4(arg0 + 0x228, arg1, arg2, arg3, (s32) arg4, arg5);
    return arg0;
}
