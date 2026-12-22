#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_0212b374;

void func_020cb018(s16 arg0) {
    M2C_FIELD(func_01ffa3dc(&data_0212b374, 7), s16 *, 0x70) = arg0;
}
