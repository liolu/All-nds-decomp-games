/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02076b30();                                /* extern */
s32 func_02076b64();                                /* extern */
s32 func_02076cb0();                                /* extern */
extern s32 data_020e07b0;

s32 func_02076c38(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_020e07b0 == -1) {
        temp_r4 = func_02076b64();
        if (func_02076cb0() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_02076b30() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_020e07b0 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_020e07b0;
}
