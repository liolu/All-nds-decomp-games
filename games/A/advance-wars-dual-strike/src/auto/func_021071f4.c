/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022be5ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

u8 func_021071f4(void) {
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 0) {
        return M2C_FIELD(&data_022be5ac, u8 *, 2);
    }
    return 0U;
}
