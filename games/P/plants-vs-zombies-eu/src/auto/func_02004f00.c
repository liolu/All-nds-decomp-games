/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020067c0();                                /* extern */
extern M2C_UNK data_020d48cc;

s32 func_02004f00(void) {
    return *((M2C_UNK *) ((s8 *) &data_020d48cc + (func_020067c0() * 4)));
}
