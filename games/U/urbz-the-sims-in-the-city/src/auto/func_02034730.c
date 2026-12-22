/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02140cfc;
extern s32 data_027c0004;

s32 func_02034730(void) {
    return *((M2C_UNK *) ((s8 *) &data_02140cfc + (data_027c0004 * 0x3C)));
}
