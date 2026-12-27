#include "m2c.h"

s32 func_0214327c();                                /* extern */
s32 func_021432f8();                                /* extern */
s32 func_021433a4();                                /* extern */
extern s32 data_021ca0d0;

s32 func_02143284(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_021ca0d0 == -1) {
        temp_r4 = func_021432f8();
        if (func_0214327c() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_021433a4() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_021ca0d0 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_021ca0d0;
}
