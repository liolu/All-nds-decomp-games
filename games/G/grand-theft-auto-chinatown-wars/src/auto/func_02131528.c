/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f7c5c;

s32 func_02131528(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021f7c5c + (0x24 * arg0))) = (s32) (u16) arg1;
    return (s32) &data_021f7c5c;
}
