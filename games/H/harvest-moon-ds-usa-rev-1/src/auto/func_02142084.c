#include "m2c.h"

s32 func_02141170();                                /* extern */
extern M2C_UNK data_022c9c2c;

void func_02142084(void) {
    M2C_FIELD(&data_022c9c2c, s32 *, 0x18) = func_02141170();
}
