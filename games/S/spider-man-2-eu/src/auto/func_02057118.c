/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02057010();                                /* extern */
s32 func_02057044();                                /* extern */
s32 func_02057190();                                /* extern */
extern s32 data_0215a81c;

s32 func_02057118(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_0215a81c == -1) {
        temp_r4 = func_02057044();
        if (func_02057190() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_02057010() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_0215a81c = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_0215a81c;
}
