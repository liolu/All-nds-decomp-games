/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02172ba0;

void *func_02003350(s32 *arg0) {
    return (M2C_UNK *) ((s8 *) &data_02172ba0 + (0xD4 * *arg0));
}
