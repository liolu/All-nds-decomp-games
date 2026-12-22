/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02147194;
extern s32 data_027c0004;
extern s32 data_027c0008;

void func_020807d8(void) {
    data_027c0008 |= 0x4000 << data_027c0004;
    *((M2C_UNK *) ((s8 *) &data_02147194 + (data_027c0004 << 5))) =
        *((M2C_UNK *) ((s8 *) &data_02147194 + (data_027c0004 << 5))) | 6;
}
