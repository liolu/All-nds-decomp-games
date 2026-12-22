/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b77a0();                                /* extern */
s32 func_020b77d4();                                /* extern */
s32 func_020b7920();                                /* extern */
extern s32 data_021219cc;

s32 func_020b78a8(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_021219cc == -1) {
        temp_r4 = func_020b77d4();
        if (func_020b7920() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_020b77a0() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_021219cc = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_021219cc;
}
