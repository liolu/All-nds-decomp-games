#include "m2c.h"

s32 func_0203f1b4();                                /* extern */

s32 func_0203f264(s32 arg0, s32 arg1) {
    if (func_0203f1b4() == 0) {
        return 0;
    }
    if (arg1 == 0x1B) {
        return 0;
    }
    if ((arg1 >= 0x89) && (arg1 <= 0xA0)) {
        return 0;
    }
    return 1;
}
