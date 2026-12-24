#include "m2c.h"

extern M2C_UNK data_02245710;

void func_020a8ae0(s32 arg0) {
    *((u16 *) ((s8 *) &data_02245710 + (arg0 * 0x1A))) = 0;
}
