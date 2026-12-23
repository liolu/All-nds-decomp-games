/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bd880;

void *func_020284d0(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020bd880 + (arg0 << 5));
}
