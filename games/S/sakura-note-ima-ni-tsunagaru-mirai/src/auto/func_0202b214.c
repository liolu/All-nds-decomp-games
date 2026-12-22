#include "m2c.h"

s8 func_0202b214(s32 arg0) {
    if ((arg0 >= 0x41) && (arg0 <= 0x5A)) {
        return (s8) (arg0 - 0x41);
    }
    if ((arg0 >= 0x61) && (arg0 <= 0x7A)) {
        return (s8) (arg0 - 0x47);
    }
    return 0x32;
}
