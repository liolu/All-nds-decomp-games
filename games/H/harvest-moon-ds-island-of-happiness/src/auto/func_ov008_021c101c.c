#include "m2c.h"

extern M2C_UNK data_ov008_021fd52c;

s32 func_ov008_021c101c(void) {
    if ((M2C_FIELD(&data_ov008_021fd52c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
