#include "m2c.h"

s32 func_01ffa810();                             /* extern */
void *func_0209cce4();            /* extern */
extern M2C_UNK func_020d4c80;

void func_020d4d78(void) {
    if (func_01ffa810(0xFF03) == 0) {
        return;
    }
    M2C_FIELD(func_0209cce4(&func_020d4c80, 2), s32 *, 0x5C) = 0xFF03;
}
