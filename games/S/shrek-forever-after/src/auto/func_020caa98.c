/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ca460();              /* extern */
M2C_UNK func_020ca568();         /* extern */
s32 func_020caa24();                                /* extern */

void func_020caa98(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    if (func_020caa24() != 0) {
        func_020ca568(&sp0, arg0, arg1);
        func_020ca460(&sp0, arg2);
    }
}
