#include "m2c.h"

s32 func_ov035_021fd8a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    temp_r2 = (0xFF - arg2) + (arg1 << 8);
    if ((temp_r2 >= 0) && (temp_r2 < 0xC000)) {
        return (s32) (*((u8 *) (((s8 *) ((arg0 + (arg3 * 0xC000)) + ((0xFF - arg2) + (arg1 << 8)))) + 0x1C54)));
    }
    return -1;
}
