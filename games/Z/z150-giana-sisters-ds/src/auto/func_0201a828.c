/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201b9c8();                                /* extern */
extern M2C_UNK data_02055040;

s32 func_0201a828(void) {
    return *((M2C_UNK *) ((s8 *) &data_02055040 + (func_0201b9c8() * 4)));
}
