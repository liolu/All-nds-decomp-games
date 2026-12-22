/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_0209bb08(s32 arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u8 *, 0x3A) !=
        1) {
        return 1;
    }
    if (arg0 == 2) {
        return 1;
    }
    return 0;
}
