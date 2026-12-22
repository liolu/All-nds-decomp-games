/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02062d44();                                /* extern */
s32 func_02085018();                         /* extern */

s32 func_0207ff54(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (arg1 & 0x10) {
        return 1;
    }
    if ((arg1 & 0x20) && (func_02085018(arg2) != 0)) {
        return 1;
    }
    temp_r0 = func_02062d44();
    if ((arg1 & 1) && (temp_r0 == 0)) {
        return 1;
    }
    if ((arg1 & 2) && (temp_r0 == 1)) {
        return 1;
    }
    if ((arg1 & 4) && (temp_r0 == 2)) {
        return 1;
    }
    if ((arg1 & 8) && (temp_r0 == 3)) {
        return 1;
    }
    return 0;
}
