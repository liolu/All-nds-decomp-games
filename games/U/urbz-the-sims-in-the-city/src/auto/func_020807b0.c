/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02147190;
extern M2C_UNK data_02147198;
extern s32 data_027c0004;

void func_020807b0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02147198 + (data_027c0004 << 5))) = arg0;
    *((M2C_UNK *) ((s8 *) &data_02147190 + (data_027c0004 << 5))) = arg1;
}
