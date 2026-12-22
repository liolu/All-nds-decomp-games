/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
s32 func_0206e9a4();                                /* extern */
s32 func_0206ea14();                                /* extern */
s32 func_020a9c68();                                /* extern */
s32 func_020ae06c();                                /* extern */

void func_020ae09c(u32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    if ((func_020a9c68() != 0) && (arg0 != 0)) {
        if (arg0 >= 0x600U) {
            return;
        }
        if (arg0 < 0x39CU) {
            temp_r4 = func_020ae06c();
            func_0201d288(temp_r4, -1, 1, 2, func_0206e9a4(), arg0);
            return;
        }
        temp_r4_2 = func_020ae06c();
        func_0201d288(temp_r4_2, -1, 1, 2, func_0206ea14(), arg0 - 0x39C);
    }
}
