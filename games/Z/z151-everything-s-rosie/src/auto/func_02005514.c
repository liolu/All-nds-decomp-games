/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006fc0();                                /* extern */
extern M2C_UNK data_02064860;

s32 func_02005514(void) {
    return *((M2C_UNK *) ((s8 *) &data_02064860 + (func_02006fc0() * 4)));
}
