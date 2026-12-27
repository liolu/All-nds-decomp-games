#include "m2c.h"

s32 func_02073840();     /* extern */
extern void *data_0226c06c;

void func_0206e43c(void) {
    M2C_UNK sp0;

    M2C_FIELD(data_0226c06c, s32 *, 0x724) = func_02073840(0, &sp0, 4);
}
