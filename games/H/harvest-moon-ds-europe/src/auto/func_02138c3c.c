#include "m2c.h"

s32 func_02138c34();                                /* extern */
s32 func_02138cb0();                                /* extern */
s32 func_02138d5c();                                /* extern */
extern s32 data_021bf4bc;

s32 func_02138c3c(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_021bf4bc == -1) {
        temp_r4 = func_02138cb0();
        if (func_02138c34() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_02138d5c() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_021bf4bc = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_021bf4bc;
}
