/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205f9a4();                                /* extern */
s32 func_0205f9d8();                                /* extern */
s32 func_0205fb24();                                /* extern */
extern s32 data_020c00ac;

s32 func_0205faac(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_020c00ac == -1) {
        temp_r4 = func_0205f9d8();
        if (func_0205fb24() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_0205f9a4() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_020c00ac = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_020c00ac;
}
