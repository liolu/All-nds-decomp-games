#include "m2c.h"

s32 func_02090ca8();                                /* extern */
extern M2C_UNK data_021d45bc;

void func_02092210(void) {
    M2C_FIELD(&data_021d45bc, s32 *, 0x18) = func_02090ca8();
}
