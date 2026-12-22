/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_020273b8(void) {
    *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) = 1;
}
