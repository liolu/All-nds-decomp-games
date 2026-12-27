/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov000_0208ed2c;

s32 func_ov000_02080d98(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed2c, void **, 4), s32 *, 0x14) != 0) {
        return 1;
    }
    return 0;
}
