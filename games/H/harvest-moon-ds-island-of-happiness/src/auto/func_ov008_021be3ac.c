#include "m2c.h"

M2C_UNK func_ov008_021be464();                      /* extern */
extern void *data_ov008_021fd388;

s32 func_ov008_021be3ac(void) {
    if (data_ov008_021fd388 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov008_021fd388, s32 *, 0) == 0) {
        return 0;
    }
    M2C_FIELD(data_ov008_021fd388, s16 *, 4) = 3;
    func_ov008_021be464();
    return 1;
}
