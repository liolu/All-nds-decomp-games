#include "m2c.h"

extern M2C_UNK data_020a92b0;

s16 func_02048d60(void) {
    return (s16) (M2C_FIELD(&data_020a92b0, s16 *, 2) + 1);
}
