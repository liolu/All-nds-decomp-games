#include "m2c.h"

M2C_UNK func_02050ac4(void *, M2C_UNK);
extern void *data_021b2320;

s32 func_02052f9c(void) {
    func_02050ac4(data_021b2320 + 4, 4);
    return M2C_FIELD(data_021b2320, s32 *, 4);
}
