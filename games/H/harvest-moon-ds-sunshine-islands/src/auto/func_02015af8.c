#include "m2c.h"

s32 func_02014224();                                /* extern */
extern M2C_UNK data_020cff80;

void func_02015af8(void) {
    M2C_FIELD(&data_020cff80, s32 *, 0x18) = func_02014224();
}
