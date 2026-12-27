#include "m2c.h"

s32 func_02072268(s32 a) {
    if (a < 3) {
        return 0x38;
    }
    return (a - 3) / 3 * 0x18 + 0x60;
}
