/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205a220();                             /* extern */
M2C_UNK func_0205a258();                         /* extern */

void func_0205a238(s32 arg0) {
    if (func_0205a220() == 0) {
        do {
            func_0205a258(arg0);
        } while (func_0205a220(arg0) == 0);
    }
}
