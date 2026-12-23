/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ecc84();                                /* extern */
extern M2C_UNK data_0214d57c;

s32 func_020dd654(void) {
    if (func_020ecc84() == 0x12) {
        return 0x80000000;
    }
    return M2C_FIELD(&data_0214d57c, s32 *, 4);
}
