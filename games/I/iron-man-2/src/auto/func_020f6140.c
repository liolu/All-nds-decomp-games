/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02197810;

void *func_020f6140(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02197810 + (arg0 * 8));
}
