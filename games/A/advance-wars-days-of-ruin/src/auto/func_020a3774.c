#include "m2c.h"

void *func_01ffa42c();                     /* extern */
extern M2C_UNK data_02120444;

void func_020a3774(s16 arg0) {
    M2C_FIELD(func_01ffa42c(&data_02120444), s16 *, 0x6C) = arg0;
}
