/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020eccd4();                                /* extern */
extern M2C_UNK data_021012a8;

s32 func_020eba74(void) {
    return *((M2C_UNK *) ((s8 *) &data_021012a8 + (func_020eccd4() * 4)));
}
