#include "m2c.h"

extern M2C_UNK data_02112958;

u8 func_02099840(void) {
    return M2C_FIELD(&data_02112958, u8 *, 0xBA4);
}
