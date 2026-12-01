#include "m2c.h"

extern M2C_UNK data_020a0b58;
extern M2C_UNK data_020a0b68;

u16 func_02036ef0(M2C_UNK **arg0) {
    *arg0 = &data_020a0b68;
    return M2C_FIELD(&data_020a0b58, u16 *, 2);
}
