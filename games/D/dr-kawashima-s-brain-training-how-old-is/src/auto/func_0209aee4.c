/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0209aee4(s32 arg0) {
    if ((arg0 <= 0x40) || (arg0 >= 0x5B)) {
        if (arg0 <= 0xBF) {
            return arg0;
        }
        if (arg0 >= 0xDF) {
            return arg0;
        }
    }
    return arg0 + 0x20;
}
