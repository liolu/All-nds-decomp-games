#include "m2c.h"

s32 func_02099458();                  /* extern */
extern u16 data_021105f8;

s16 func_0206edb4(void *arg0) {
    if (((s32) data_021105f8 <= 0) && (func_02099458(&data_021105f8, 2) == 0)) {
        M2C_FIELD(arg0, s16 *, 0xA) = 2;
    } else if ((s32) data_021105f8 <= 0) {
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0xA) = 0;
    }
    return M2C_FIELD(arg0, s16 *, 0xA);
}
