/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern void *gMessage;

s32 DoingScrolWindow(void) {
    M2C_UNK result;

    if (M2C_FIELD(gMessage, s8 *, 0x474) != 0) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
