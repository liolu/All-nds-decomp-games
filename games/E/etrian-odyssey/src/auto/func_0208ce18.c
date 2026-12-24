#include "m2c.h"

s32 func_0208ce18(s32 arg0, s32 arg1) {
    if (M2C_FIELD(((arg1 * 0x18) + arg0), u8 *, 0x15) != 0) {
        return 1;
    }
    return 0;
}
