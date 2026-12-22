/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202a5ac();                                /* extern */
extern M2C_UNK data_02102378;

s32 func_02030114(void) {
    if ((M2C_FIELD(&data_02102378, s32 *, 4) != 0) || (func_0202a5ac() != 0)) {
        return 1;
    }
    return 0;
}
