/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02001d6c();                                /* extern */
s32 func_02001d94();                                /* extern */
s32 func_02001e9c();                                /* extern */
extern s32 data_020cfc54;

s32 func_02001e28(void) {
    s32 temp_r4;
    s32 var_r4;

    if (data_020cfc54 == -1) {
        temp_r4 = func_02001d94();
        if (func_02001e9c() != 0) {
            var_r4 = temp_r4 | 0x10000000;
        } else if (func_02001d6c() != 0) {
            var_r4 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r4 = temp_r4 | 0x20000000;
        } else {
            var_r4 = temp_r4 | 0x80000000;
        }
        data_020cfc54 = var_r4 | *(u16 *) 0x027FFFFA;
    }
    return data_020cfc54;
}
