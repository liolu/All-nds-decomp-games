#include "m2c.h"

extern M2C_UNK data_020f3f60;

u16 func_02019e00(void) {
    return M2C_FIELD(&data_020f3f60, u16 *, 6);
}
