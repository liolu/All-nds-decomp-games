/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e1d98;

void *func_02052bd8(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020e1d98 + (arg0 * 8));
}
