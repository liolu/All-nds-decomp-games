/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c858();                        /* extern */
M2C_UNK func_0200ca1c();                    /* extern */

void func_0200cbb4(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        if (func_0200c858() != 0) {
            func_0200ca1c(arg0, arg1);
            return;
        }
        if (func_0200c858(arg0 + 0x78, arg1) != 0) {
            func_0200ca1c(arg0 + 0x78, arg1);
            return;
        }
        if (func_0200c858(arg0 + 0xF0, arg1) != 0) {
            func_0200ca1c(arg0 + 0xF0, arg1);
        }
    }
}
