/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036964();                              /* extern */
extern M2C_UNK data_02110e40;

s32 func_02036eb0(s32 arg0) {
    return (arg0 * M2C_FIELD(func_02036964(), s32 *, 0xF8)) + (s32) &data_02110e40;
}
