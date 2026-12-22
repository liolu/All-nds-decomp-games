#include "m2c.h"

extern M2C_UNK data_020f8c30;

u16 func_0200d160(void) {
    return M2C_FIELD(&data_020f8c30, u16 *, 0x10);
}
