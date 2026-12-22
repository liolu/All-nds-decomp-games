/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020a1880(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
    if (((arg0 >> 6) + 1) ==
        ((s32) M2C_FIELD((temp_ip + (arg1 + M2C_FIELD((temp_ip + (arg2 * 2)), u16 *, 0x4168))), u8 *, 0x1420) >> 5)) {
        return 1;
    }
    return 0;
}
