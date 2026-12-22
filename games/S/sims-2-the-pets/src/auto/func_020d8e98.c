/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d84e0();                          /* extern */
s32 func_020d9b54();                                /* extern */
extern s32 data_021166d4;

s32 func_020d8e98(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (func_020d9b54() == 0) {
        return 0;
    }
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x50)) || (arg1 < 0)) {
        return 0;
    }
    temp_r0 = func_020d84e0(arg0);
    if (temp_r0 != 0) {
        return temp_r0 + (arg1 << 7);
    }
    return data_021166d4;
}
