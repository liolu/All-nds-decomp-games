#include "m2c.h"

M2C_UNK func_0201abec();                     /* extern */
s32 func_ov008_021b6970();                          /* extern */
extern void *data_ov008_021fd388;

void func_ov008_021be514(void) {
    if (data_ov008_021fd388 == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov008_021fd388, u16 *, 4) == 1) {
        data_ov008_021fd388 = NULL;
        return;
    }
    if (func_ov008_021b6970() == 0) {
        do {
            func_0201abec(0xA);
        } while (func_ov008_021b6970() == 0);
    }
    data_ov008_021fd388 = NULL;
}
