#include "m2c.h"

s32 func_020538c8();                             /* extern */
s32 func_020538e0();                             /* extern */
s32 func_020538f8();                             /* extern */
extern s32 data_021c1500;

s32 func_0205c1d4(void) {
    if ((func_020538c8(data_021c1500) != 0) || (func_020538f8(data_021c1500) != 0) || (func_020538e0(data_021c1500) != 0)) {
        return 1;
    }
    return 0;
}
