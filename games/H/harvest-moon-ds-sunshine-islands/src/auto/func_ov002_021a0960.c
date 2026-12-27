#include "m2c.h"

s32 func_02090e78();                                /* extern */

s32 func_ov002_021a0960(s32 arg0) {
    if ((func_02090e78() == 1) || ((arg0 >= 0x190) && (arg0 < 0x197))) {
        return 1;
    }
    return 0;
}
