/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ff9b90();                            /* extern */
s32 func_01ff9c74();                        /* extern */
M2C_UNK func_01ff9e54();                    /* extern */
s32 func_01ffa084();                /* extern */

void func_0205b298(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r4   = func_01ffa084(arg2, arg0);
    temp_r5   = func_01ff9c74(temp_r4, func_01ffa084(arg2, arg0));
    temp_r4_2 = func_01ffa084(arg3, arg1);
    func_01ff9e54(temp_r5, func_01ff9c74(temp_r4_2, func_01ffa084(arg3, arg1)));
    func_01ff9b90();
}
