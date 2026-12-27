#include "m2c.h"

s32 func_020631b0();                                /* extern */

s32 func_02063238(s32 arg0, s32 arg1) {
    if (func_020631b0() == 0) {
        return 0;
    }
    if (arg1 == 0x1E) {
        return 0;
    }
    if (arg1 == 0x1F) {
        return 0;
    }
    if ((arg1 >= 0x66) && (arg1 <= 0x7D)) {
        return 0;
    }
    return 1;
}
