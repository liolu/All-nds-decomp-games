#include "m2c.h"

s32 func_02136b48();                                /* extern */
extern M2C_UNK data_022bf02c;

void func_02137a5c(void) {
    M2C_FIELD(&data_022bf02c, s32 *, 0x18) = func_02136b48();
}
