/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02020ef4();                           /* extern */
s32 func_020210dc();                                /* extern */

s32 func_020210fc(s32 arg0, s32 arg1, s16 *arg2) {
    s32 var_r6;
    void *temp_r0;

    var_r6 = 0;
    if (func_020210dc() != 0) {
        temp_r0 = func_02020ef4(arg0);
        switch (arg1) {                             /* irregular */
            case 0:
                var_r6 = 1;
                *arg2  = M2C_FIELD(temp_r0, s16 *, 0x14);
                break;
            case 1:
                var_r6 = 1;
                *arg2  = M2C_FIELD(temp_r0, s16 *, 0x10);
                break;
        }
    }
    return var_r6;
}
