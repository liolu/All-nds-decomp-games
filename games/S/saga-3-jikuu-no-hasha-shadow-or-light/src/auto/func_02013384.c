/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020144c4();                                /* extern */
extern M2C_UNK data_0210929c;

s32 func_02013384(void) {
    return *((M2C_UNK *) ((s8 *) &data_0210929c + (func_020144c4() * 4)));
}
