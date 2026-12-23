/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c45f0;

void *func_02068e54(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020c45f0 + (0x16 * arg0));
}
