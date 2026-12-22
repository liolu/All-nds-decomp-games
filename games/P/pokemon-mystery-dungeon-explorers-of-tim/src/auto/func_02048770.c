#include "m2c.h"

s32 func_0204583c();                                /* extern */

s32 func_02048770(s32 arg0) {
    if ((arg0 <= 0) || ((arg0 >= 0x229) && (arg0 <= 0x258)) || (arg0 >= 0x481)) {
        return 0;
    }
    if ((arg0 >= 0x258) && (func_0204583c() != 2)) {
        return 0;
    }
    return 1;
}
