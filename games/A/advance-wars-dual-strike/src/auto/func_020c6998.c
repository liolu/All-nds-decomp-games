/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

u8 func_020c6998(void) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u8 *, 0x2C);
}
