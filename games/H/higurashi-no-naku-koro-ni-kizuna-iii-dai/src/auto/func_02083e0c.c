#include "m2c.h"

extern M2C_UNK data_02108f50;

u16 func_02083e0c(void) {
    return (u16) (M2C_FIELD(&data_02108f50, u16 *, 0xA) << 0xC);
}
