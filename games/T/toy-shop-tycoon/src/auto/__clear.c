#include "m2c.h"

s32 __clear(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r3;

    var_r1 = arg1;
    var_r3 = arg0;
    if ((arg0 != 0) && (var_r1 != 0)) {
        do {
            *(u8 *) var_r3 = 0;
            var_r3 += 1;
            var_r1 -= 1;
        } while (var_r1 != 0);
        return arg0;
    }
    return arg0;
}
