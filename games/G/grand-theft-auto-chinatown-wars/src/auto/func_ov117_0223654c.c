/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_ov117_0223654c(void) {
    return *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
}
