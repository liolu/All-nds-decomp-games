#include "m2c.h"

void func_02091248(s32 arg0) {
    s32 var_r1;

    if (arg0 == 0x1F) {
        var_r1 = 0;
    } else {
        var_r1 = 0x3F;
    }
    *(s32 *) 0x040004A4 = (var_r1 << 0x18) | 0x80 | (arg0 << 0x10);
}
