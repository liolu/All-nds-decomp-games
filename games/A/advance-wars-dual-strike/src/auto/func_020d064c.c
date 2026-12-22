/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020d064c(s32 arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r3_2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    temp_ip = (s16) M2C_FIELD(temp_r3, s16 *, 0x1E) >> 4;
    if ((arg0 < temp_ip) || (temp_r3_2 = (s16) M2C_FIELD(temp_r3, s16 *, 0x20) >> 4, (arg1 < temp_r3_2)) ||
        (arg0 >= (s32) (temp_ip + 0x20)) || (arg1 >= (s32) (temp_r3_2 + 0x18))) {
        return 0;
    }
    return 1;
}
