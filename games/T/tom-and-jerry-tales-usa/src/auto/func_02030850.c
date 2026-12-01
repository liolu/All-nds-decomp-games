#include "m2c.h"

extern M2C_UNK data_0206cee8;
extern M2C_UNK data_020884b4;

u16 func_02030850(void) {
    return *((u16 *) ((s8 *) &data_020884b4 + (M2C_FIELD(&data_0206cee8, u16 *, 4) * 8)));
}
