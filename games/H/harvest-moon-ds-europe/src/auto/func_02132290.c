#include "m2c.h"

extern M2C_UNK data_022bdbc4;

void func_02132290(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_022bdbc4 + (arg0 * 0x24))) = arg1;
}
