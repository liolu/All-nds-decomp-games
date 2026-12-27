#include "m2c.h"

s32 func_020f7d94();                                /* extern */
extern void *data_0227e4d4;

s32 func_020f7b10(s32 arg0) {
    if (data_0227e4d4 == NULL) {
        return 0;
    }
    if (!(M2C_FIELD(data_0227e4d4, s32 *, 0x668) & (1 << arg0))) {
        return 0;
    }
    return func_020f7d94();
}
