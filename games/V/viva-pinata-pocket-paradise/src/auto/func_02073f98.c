/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c5f60;

void *func_02073f98(s32 arg0, s32 arg1) {
    return (M2C_UNK *) ((s8 *) &data_020c5f60 + (0xC0 * arg1));
}
