/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027c0004;
extern M2C_UNK data_027c008c;

void func_0203bac4(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_027c008c + (data_027c0004 * 0x8C))) = arg0;
}
