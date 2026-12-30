#include "m2c.h"

s32 func_0208b09c(void *self, s32 c) {
    if (c == ' ') {
        return 0;
    }
    return (c + 0x13 + 0x200) * 0x12;
}
