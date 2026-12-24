#include "m2c.h"

void *func_01ffa6d4();                     /* extern */
extern M2C_UNK data_027e02e8;

s32 func_01ffa838(void) {
    return M2C_FIELD(func_01ffa6d4(&data_027e02e8), s32 *, 4) & ~0xC0000000;
}
