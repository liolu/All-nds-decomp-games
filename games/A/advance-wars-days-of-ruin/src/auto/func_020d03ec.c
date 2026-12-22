#include "m2c.h"

extern s32 *data_027e0058;

u8 func_020d03ec(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = *data_027e0058;
    return M2C_FIELD(((arg0 * 0x508) + temp_ip + (arg1 + M2C_FIELD((temp_ip + (arg2 * 2)), u16 *, 0x3758))), u8 *, 0x37F8);
}
