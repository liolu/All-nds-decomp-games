/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020d7254(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;
    void *temp_lr;

    temp_lr = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    temp_r1 = arg1 - M2C_FIELD(temp_lr, s16 *, 0x20);
    if ((temp_r1 > (s32) (0 - arg3)) && (temp_r1 < 0xC0)) {
        temp_r0 = arg0 - M2C_FIELD(temp_lr, s16 *, 0x1E);
        if ((temp_r0 > (s32) (0 - arg2)) && (temp_r0 < 0x100)) {
            return 1;
        }
    }
    return 0;
}
