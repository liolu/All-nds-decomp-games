/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021427b4();                                /* extern */
s32 func_021427e8();                                /* extern */
s32 func_02142934();                                /* extern */
extern s32 data_021c09b4;

s32 func_021428bc(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_021c09b4 == -1) {
        temp_r4 = func_021427e8();
        if (func_02142934() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_021427b4() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_021c09b4 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_021c09b4;
}
