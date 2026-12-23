/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aea10();                                /* extern */
extern M2C_UNK data_020d90ec;

s32 func_020ad948(void) {
    return *((M2C_UNK *) ((s8 *) &data_020d90ec + (func_020aea10() * 4)));
}
