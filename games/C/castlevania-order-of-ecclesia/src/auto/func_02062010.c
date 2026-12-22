#include "m2c.h"

s32 func_02061fe4();                             /* extern */

s32 func_02062010(s32 arg0, s32 arg1) {
    if ((arg0 & 0x8002) && !(arg1 & 0x8000)) {
        return 8;
    }
    return func_02061fe4(arg0 & 0x7F);
}
