/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02039a2c();                                /* extern */
s32 func_02039a60();                                /* extern */
s32 func_02039bac();                                /* extern */
extern s32 data_02059d90;

s32 func_02039b34(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_02059d90 == -1) {
        temp_r4 = func_02039a60();
        if (func_02039bac() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_02039a2c() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_02059d90 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_02059d90;
}
