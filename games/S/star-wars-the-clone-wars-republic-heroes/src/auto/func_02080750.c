/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020809ec();                   /* extern */

void func_02080750(s32 arg0, s32 arg1) {
    if (func_020809ec(arg0, arg1, arg0 + 0x20) == -1) {
        func_020809ec(arg0 + 0x40, arg1, arg0 + 0x20);
    }
}
