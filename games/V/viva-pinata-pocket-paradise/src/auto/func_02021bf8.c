/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

void func_02021bf8(s8 *arg0, s32 arg1) {
    if (arg1 > 0) {
        func_02076048(arg1, 0, 0);
        if (func_01ffba00() == 0) {
            *arg0 = 0;
        }
    }
}
