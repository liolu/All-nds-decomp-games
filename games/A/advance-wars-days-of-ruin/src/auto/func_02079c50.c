#include "m2c.h"

void *func_01ffa42c();                     /* extern */
extern M2C_UNK data_02100a88;

void func_02079c50(s16 arg0) {
    M2C_FIELD(func_01ffa42c(&data_02100a88), s16 *, 0x6E) = arg0;
}
