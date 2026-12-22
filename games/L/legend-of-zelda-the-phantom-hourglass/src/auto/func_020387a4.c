#include "m2c.h"

void *func_020366c4();                     /* extern */
extern M2C_UNK data_027e0c68;

s32 func_020387a4(void) {
    if ((s32) M2C_FIELD(func_020366c4(&data_027e0c68), s16 *, 0x15C) <= 0) {
        return 1;
    }
    return 0;
}
