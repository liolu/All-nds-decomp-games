#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_02100bb0;

void func_0207a748(s16 arg0) {
    M2C_FIELD(func_01ffa3dc(&data_02100bb0, 7), s16 *, 0x6C) = arg0;
}
