#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_0207fc30(); /* extern */
extern M2C_UNK func_0207fb54;
extern M2C_UNK func_0207fb74;

s32 func_0207fba4(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_020275e0(2, 0x20, 8, &func_0207fb54, &func_0207fb74);
    func_0207fc30(temp_r0, temp_r0 + 0x20, 0, arg0, arg1, arg2, arg3);
    func_0207fc30(temp_r0 + 0x20, temp_r0, 1, arg0, arg1, arg2, arg4);
    return temp_r0;
}
