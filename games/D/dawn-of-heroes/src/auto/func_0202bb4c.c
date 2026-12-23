/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201ed30();                             /* extern */
extern s32 data_020a789c;

s32 func_0202bb4c(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + ((func_0201ed30(data_020a789c) - 0x58) * 4)), s32 *, 0xBE0) & (1 << arg1);
}
