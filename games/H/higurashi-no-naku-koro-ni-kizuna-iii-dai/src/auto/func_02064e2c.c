#include "m2c.h"

extern M2C_UNK data_020ec240;
extern M2C_UNK data_021033d0;
extern M2C_UNK data_02103bdc;
extern M2C_UNK data_021053d0;

s32 func_02064e2c(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD((*((M2C_UNK *) ((s8 *) &data_020ec240 + (M2C_FIELD(&data_021053d0, u8 *, 0x69D) * 4))) +
                   (*(u8 *) ((s8 *) &data_02103bdc + M2C_FIELD(&data_021033d0, u8 *, 0xA71)) * 8)),
                  s16 *, 2) == 0x63) {
        var_r0 = 1;
    }
    return var_r0;
}
