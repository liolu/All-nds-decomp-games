/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ceb8();         /* extern */
s32 func_0200d10c();                 /* extern */
M2C_UNK func_020dd864();   /* extern */
M2C_UNK func_02136dcc();              /* extern */

void func_020e4968(s32 arg0, s8 *arg1, s32 arg2) {
    s32 sp24[8];
    s32 sp4[8];
    s32 sp0[1];

    if (func_0200d10c(arg0 + 0x19C, 9, sp0) != 0) {
        *arg1 = 1;
        func_0200ceb8(sp24, arg0 + 0x19C, (*(s32 *) sp0));
        func_02136dcc(arg0 + 0x1C, sp4);
        func_020dd864(arg2, sp24, sp4);
    }
}
