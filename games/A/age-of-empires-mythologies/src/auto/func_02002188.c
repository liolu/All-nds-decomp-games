/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02153d1c;

void *func_02002188(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02153d1c + (0x38 * arg0));
}
