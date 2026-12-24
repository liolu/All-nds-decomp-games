/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020286d8();                              /* extern */

void func_02028698(s32 arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(func_020286d8(), s16 *, 0x14) = arg2;
}
