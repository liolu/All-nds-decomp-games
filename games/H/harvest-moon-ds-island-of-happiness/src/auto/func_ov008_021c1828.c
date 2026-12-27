#include "m2c.h"

extern M2C_UNK data_ov008_021fd538;

s32 func_ov008_021c1828(void) {
    if (M2C_FIELD(&data_ov008_021fd538, void **, 0xC) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), s32 *, 0x14);
    }
    return 0;
}
