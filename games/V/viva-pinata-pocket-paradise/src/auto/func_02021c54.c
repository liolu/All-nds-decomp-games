/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a8858;

void *func_02021c54(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020a8858 + (0x1C * arg0));
}
