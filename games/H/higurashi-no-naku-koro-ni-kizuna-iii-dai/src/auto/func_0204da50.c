#include "m2c.h"

s64 func_0204a7b4(void *arg0);

s32 func_0204da50(void *arg0) {
    s64 v;

    if (M2C_FIELD(arg0, s32 *, 0) == 0xb) {
        v = func_0204a7b4((u8 *) arg0 + 0x1c);
        if (v != 0) {
            return 1;
        }
    }
    return 0;
}
