#include "m2c.h"

extern void *data_ov008_021fd388;

s32 func_ov008_021be5e4(void) {
    if ((data_ov008_021fd388 != NULL) && (M2C_FIELD(data_ov008_021fd388, u16 *, 4) == 6)) {
        return 1;
    }
    return 0;
}
