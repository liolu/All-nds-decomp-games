#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_02102a88;

void func_0209544c(s16 arg0) {
    M2C_FIELD(func_01ffa3dc(&data_02102a88, 7), s16 *, 0x6C) = arg0;
}
