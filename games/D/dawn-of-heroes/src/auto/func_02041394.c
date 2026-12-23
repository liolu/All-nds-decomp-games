/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b258();                             /* extern */
s32 func_0201b290();                             /* extern */
s32 func_0201ed30();                             /* extern */
s32 func_0205b610();                             /* extern */
extern s32 data_020a789c;
extern s32 data_020a78a4;

s32 func_02041394(void) {
    if (func_0201ed30(data_020a789c) == 0) {
        return 0;
    }
    if ((func_0201b258(data_020a78a4 + 0x14) != 0) && (func_0201b290(data_020a78a4 + 0x14) == 0)) {
        return 0;
    }
    if (func_0205b610(data_020a78a4) != 0) {
        return 0;
    }
    return 1;
}
