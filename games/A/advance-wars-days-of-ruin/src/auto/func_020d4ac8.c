#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_0212bdcc;

void func_020d4ac8(s16 arg0) {
    M2C_FIELD(func_01ffa3dc(&data_0212bdcc, 7), s16 *, 0x34) = arg0;
}
