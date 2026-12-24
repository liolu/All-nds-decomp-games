#include "m2c.h"

void *func_01ffa6d4();                     /* extern */
extern M2C_UNK data_027e02e8;

s32 func_01ffa854(void) {
    if (((u32) (M2C_FIELD(func_01ffa6d4(&data_027e02e8), s32 *, 4) * 2) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
