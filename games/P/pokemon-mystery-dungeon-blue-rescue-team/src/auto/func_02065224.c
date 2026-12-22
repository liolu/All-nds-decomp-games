/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0200d6d8();                    /* extern */
s32 func_0202a060();                                /* extern */
extern void *data_020e0490;

s32 func_02065224(s32 arg0, void *arg1) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x10);
    if (data_020e0490 != NULL) {
        var_r5 = M2C_FIELD(data_020e0490, s32 *, 0x48);
    } else {
        var_r5 = func_0202a060();
    }
    if ((func_0200d6d8(4, temp_r4) != 0) && (M2C_FIELD(arg1, s32 *, 0x28) == var_r5)) {
        return 0;
    }
    return 0xB;
}
