#include "m2c.h"

s32 func_020a33e4();                          /* extern */
s32 func_020a3458();                                /* extern */
s32 func_ov002_02156f7c();                    /* extern */
s32 func_ov002_0215704c();                    /* extern */
s32 func_ov002_0215aebc();                    /* extern */

s32 func_ov002_02156ed4(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0xF;
    if ((arg1 != 0xB) && ((func_020a3458() != 0) || (func_020a33e4(arg0) != 0))) {
        M2C_FIELD(arg0, s32 *, 0x238) = 8;
        return 3;
    }
    if (M2C_FIELD(arg0, s32 *, 0x238) == 0) {
        switch (arg1) {                             /* irregular */
            case 2:
                var_r4 = func_ov002_02156f7c(arg0);
                break;
            case 11:
                var_r4 = func_ov002_0215704c(arg0);
                break;
            case 4:
                var_r4 = func_ov002_0215aebc(arg0);
                break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x238) = 8;
    return var_r4;
}
