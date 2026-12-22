#include "m2c.h"

void *func_01ffa3dc();                     /* extern */
extern M2C_UNK data_0211e030;

void func_0209dabc(s32 arg0) {
    M2C_FIELD(func_01ffa3dc(&data_0211e030), s32 *, 0x60) = arg0;
}
