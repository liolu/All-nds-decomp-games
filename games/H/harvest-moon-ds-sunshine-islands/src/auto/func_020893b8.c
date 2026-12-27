#include "m2c.h"

M2C_UNK func_02089038(); /* extern */
s32 func_02089418();                         /* extern */
s32 func_02089444();                         /* extern */

void func_020893b8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    temp_r4 = func_02089418(arg3);
    func_02089038(arg0, arg1, arg2, arg3, temp_r4, func_02089444(arg3), 5, 0);
}
