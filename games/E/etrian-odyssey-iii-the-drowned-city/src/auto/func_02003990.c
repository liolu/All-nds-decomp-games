/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02005344();                                /* extern */
extern M2C_UNK data_020ddf70;

s32 func_02003990(void) {
    return *((M2C_UNK *) ((s8 *) &data_020ddf70 + (func_02005344() * 4)));
}
