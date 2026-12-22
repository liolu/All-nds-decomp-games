/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020fdb5c(void) {
    s32 (*temp_r0)();

    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), s32(**)(), 0x5C);
    if (temp_r0 == NULL) {
        return 0;
    }
    return temp_r0();
}
