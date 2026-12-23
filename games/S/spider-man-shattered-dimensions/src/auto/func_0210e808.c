/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210f804();                                /* extern */
extern M2C_UNK data_02125e14;

s32 func_0210e808(void) {
    return *((M2C_UNK *) ((s8 *) &data_02125e14 + (func_0210f804() * 4)));
}
