/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02139c50;

void *func_02006998(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02139c50 + (0x38 * arg0));
}
