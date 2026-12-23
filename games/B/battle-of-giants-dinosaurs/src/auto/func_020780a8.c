/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d192c;

s32 func_020780a8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d192c + (arg0 * 4)));
}
