/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_02003030();                    /* extern */
u32 func_02024644();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020246c8(void) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = func_02003030(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x7C), 0x3C);
    temp_r0 = func_02024644(1);
    if (temp_r4 < temp_r0) {
        return 0;
    }
    return (temp_r4 - temp_r0) * 0x3C;
}
