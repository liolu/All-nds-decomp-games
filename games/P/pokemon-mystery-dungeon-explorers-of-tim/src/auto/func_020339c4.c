/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202f4ac();                                /* extern */
extern M2C_UNK data_020a8598;

void func_020339c4(void) {
    if (func_0202f4ac() != 0) {
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 4;
    }
}
