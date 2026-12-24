/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02005b58();                                /* extern */
s32 func_02005b8c();                                /* extern */
s32 func_02005cd0();                                /* extern */
extern s32 data_020cb198;

s32 func_02005c5c(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_020cb198 == -1) {
        temp_r4 = func_02005b8c();
        if (func_02005cd0() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_02005b58() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_020cb198 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_020cb198;
}
