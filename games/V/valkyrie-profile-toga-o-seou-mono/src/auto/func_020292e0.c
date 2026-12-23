#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_020b1b7c;

void func_020292e0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020b1b7c + (arg0 * 0x24))) = (s32) (u16) arg1;
}
