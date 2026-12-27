#include "m2c.h"

extern M2C_UNK data_ov008_021fd2b0;

u8 func_ov008_021b6c28(void) {
    return M2C_FIELD(M2C_FIELD(&data_ov008_021fd2b0, void **, 0x10), u8 *, 9);
}
