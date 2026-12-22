/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020057c0();                             /* extern */
extern s32 data_0215a990;

s32 func_020148b8(s32 arg0, s32 arg1) {
    if ((func_020057c0(data_0215a990) != 0) || (M2C_FIELD((arg0 + arg1), u8 *, 0x58) != 0)) {
        return 1;
    }
    return 0;
}
