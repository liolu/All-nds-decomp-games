/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021c88(void *arg0, s32 arg1, s16 *arg2) {
    s32 var_r3;

    var_r3 = 0;
    if (arg0 != NULL) {
        switch (arg1) {                             /* irregular */
            case 0:
                var_r3 = 1;
                *arg2  = (s16) M2C_FIELD(arg0, u16 *, 0x6A);
                break;
            case 1:
                var_r3 = 1;
                *arg2  = M2C_FIELD(arg0, s16 *, 0x1E);
                break;
        }
    }
    return var_r3;
}
