/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027c0004;
extern M2C_UNK data_027c009c;

s32 func_0204e084(void) {
    return *((M2C_UNK *) ((s8 *) &data_027c009c + (data_027c0004 * 0x8C))) & ~0x80;
}
