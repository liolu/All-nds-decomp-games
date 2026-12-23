/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020fc5f4;

void *func_020066e4(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020fc5f4 + (0x38 * arg0));
}
