/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020a19ec(s32 arg0) {
    if ((arg0 & 0xC0) == M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 6)) {
        return 1;
    }
    return 0;
}
