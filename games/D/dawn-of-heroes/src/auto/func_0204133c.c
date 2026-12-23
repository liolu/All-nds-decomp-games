/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b258();                             /* extern */
s32 func_0201b290();                             /* extern */
s32 func_02041394();                          /* extern */
s32 func_0205b610();                             /* extern */
extern s32 data_020a78a4;

s32 func_0204133c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        return 0;
    }
    if ((func_0201b258(data_020a78a4 + 0x14) != 0) && (func_0201b290(data_020a78a4 + 0x14) == 0)) {
        return 0;
    }
    if (func_0205b610(data_020a78a4) != 0) {
        return 0;
    }
    if (func_02041394(arg0) != 0) {
        return 1;
    }
    return 0;
}
