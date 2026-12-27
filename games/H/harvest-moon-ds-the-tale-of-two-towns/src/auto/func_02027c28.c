/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02029664();                                /* extern */
extern M2C_UNK data_0203a8e8;

s32 func_02027c28(void) {
    return *((M2C_UNK *) ((s8 *) &data_0203a8e8 + (func_02029664() * 4)));
}
