#include "m2c.h"

extern M2C_UNK data_ov118_020de830;

void func_ov118_020dcc3c(void) {
    M2C_FIELD(&data_ov118_020de830, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov118_020de830, s32 *, 4) * M2C_FIELD(&data_ov118_020de830, s32 *, 0)) +
               M2C_FIELD(&data_ov118_020de830, s32 *, 8));
}
