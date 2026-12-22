/* compiler: 2.0/base */
#include "m2c.h"

extern void *data_02102db8;

void func_02058d48(void) {
    s32 var_r0;

    if (data_02102db8 != NULL) {
        var_r0 = M2C_FIELD(data_02102db8, s32 *, 4);
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 4) {
        M2C_FIELD(data_02102db8, s8 *, 0xBC) = 1;
    }
}
