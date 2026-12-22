/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02001c0c();                    /* extern */
M2C_UNK func_02001c20();                    /* extern */

void func_0201147c(s32 arg0, s32 arg1) {
    func_02001c0c(arg0 + 8, arg1 + 8);
    func_02001c20(arg0, arg1);
    func_02001c0c(arg0 + 4, arg1 + 4);
}
