/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_021df600;

s32 func_020c8e0c(void) {
    if (M2C_FIELD(&data_021df600, s32 *, 0x20) != 0) {
        return 1;
    }
    return 0;
}
