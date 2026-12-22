/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02101d30;

s32 func_02018250(void) {
    if (M2C_FIELD(M2C_FIELD(&data_02101d30, void **, 0xC), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
