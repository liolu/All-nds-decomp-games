/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214c234();                                /* extern */
s32 func_0214c268();                                /* extern */
s32 func_0214c3b4();                                /* extern */
extern s32 data_021ed2fc;

s32 func_0214c33c(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_021ed2fc == -1) {
        temp_r4 = func_0214c268();
        if (func_0214c3b4() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_0214c234() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_021ed2fc = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_021ed2fc;
}
