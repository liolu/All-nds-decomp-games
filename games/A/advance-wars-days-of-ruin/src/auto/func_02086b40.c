#include "m2c.h"

s32 func_020869a0();                             /* extern */
s32 func_02086a30();                             /* extern */
s32 func_02086aa0();                                /* extern */

s32 func_02086b40(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 0x20)) {
        return func_02086aa0();
    }
    if ((arg0 >= 0x20) && (arg0 < 0x60)) {
        return func_02086a30(arg0 - 0x20);
    }
    if ((arg0 >= 0x60) && (arg0 < 0xA0)) {
        return func_020869a0(arg0 - 0x60);
    }
    return 0;
}
