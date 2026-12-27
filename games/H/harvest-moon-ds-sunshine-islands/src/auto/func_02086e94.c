#include "m2c.h"

s32 func_02086ef4();                         /* extern */
s32 func_02086f20();                         /* extern */
M2C_UNK func_02089038(); /* extern */

void func_02086e94(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r4;

    temp_r4 = func_02086ef4(arg3);
    func_02089038(arg0, arg1, arg2, arg3, temp_r4, func_02086f20(arg3), arg4, 0);
}
