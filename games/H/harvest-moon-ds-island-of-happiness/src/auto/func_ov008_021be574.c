#include "m2c.h"

s32 func_ov008_021b6970();                          /* extern */
extern void *data_ov008_021fd388;

s32 func_ov008_021be574(void) {
    u16 temp_r1;

    if (data_ov008_021fd388 == NULL) {
        return 1;
    }
    temp_r1 = M2C_FIELD(data_ov008_021fd388, u16 *, 4);
    if (temp_r1 == 8) {
        return 0;
    }
    if (temp_r1 == 1) {
        data_ov008_021fd388 = NULL;
        return 1;
    }
    M2C_FIELD(data_ov008_021fd388, u16 *, 4) = 5U;
    if (func_ov008_021b6970() == 0) {
        return 0;
    }
    data_ov008_021fd388 = NULL;
    return 1;
}
