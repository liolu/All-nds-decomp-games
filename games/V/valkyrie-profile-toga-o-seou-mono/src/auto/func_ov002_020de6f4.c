#include "m2c.h"

extern M2C_UNK data_ov002_020f18d8;

void func_ov002_020de6f4(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 8) = (void *) ((M2C_UNK *) ((s8 *) &data_ov002_020f18d8 + (arg0 * 0x10)));
}
