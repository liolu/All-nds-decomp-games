#include "m2c.h"

extern M2C_UNK data_ov002_020f1900;

void func_ov002_020de71c(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 8) = (void *) ((M2C_UNK *) ((s8 *) &data_ov002_020f1900 + (arg0 * 0x10)));
}
