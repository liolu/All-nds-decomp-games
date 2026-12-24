#include "m2c.h"

extern M2C_UNK data_0208ee10;

s16 func_ov002_020ce170(s32 arg0) {
    return *(s16 *) ((s8 *) &data_0208ee10 + ((((arg0 >> 4) * 2) + 1) * 2));
}
