/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020f7dfc();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020f7d90(s32 arg0) {
    if (func_020f7dfc() != 0) {
        return 1;
    }
    if (((arg0 & 0x1F) == 8) &&
        ((arg0 & 0xE0) == M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 4))) {
        return 1;
    }
    return 0;
}
