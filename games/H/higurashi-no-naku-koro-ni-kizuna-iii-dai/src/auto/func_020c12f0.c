#include "m2c.h"

void func_0207b9c4();
s32 func_020bd614();
extern void *data_022bf434;

s32 func_020c12f0(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (data_022bf434 == 0) {
        return (s32) data_022bf434;
    }
    temp_r0 = M2C_FIELD(data_022bf434, s32 *, 0);
    if (temp_r0 != 0) {
        func_0207b9c4(temp_r0);
        M2C_FIELD(data_022bf434, s32 *, 0) = 0;
    }
    temp_r0_2 = M2C_FIELD(data_022bf434, s32 *, 4);
    if (temp_r0_2 != 0) {
        func_0207b9c4(temp_r0_2);
        M2C_FIELD(data_022bf434, s32 *, 4) = 0;
    }
    if (data_022bf434 != 0) {
        func_020bd614(data_022bf434);
        data_022bf434 = NULL;
    }
    data_022bf434 = NULL;
    return (s32) &data_022bf434;
}
