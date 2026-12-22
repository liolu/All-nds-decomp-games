/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b7b7c();                         /* extern */

s32 func_020b7cc4(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r4_2 = func_020b7b7c();
    temp_r4_3 = temp_r4_2 | (func_020b7b7c(arg0) << 8);
    temp_r4   = temp_r4_3 | (func_020b7b7c(arg0) << 0x10);
    return temp_r4 | (func_020b7b7c(arg0) << 0x18);
}
