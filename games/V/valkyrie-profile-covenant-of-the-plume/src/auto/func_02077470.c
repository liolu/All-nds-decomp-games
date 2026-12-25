/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02077470(void *arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 scaled;
    s32 sum;
    s32 level;
    u8 var_ip = 0;

    scaled = (s32) ((((s64) (s16) M2C_FIELD(arg0, s16 *, 0xC) * arg1) + 0x800) >> 12);
    sum    = arg2 + scaled;
    level  = (s32) ((((s64) sum * 0x1F) + 0x800) >> 12);
    if (level > 0) {
        if (level > 0x1F) {
            var_ip = 0x1F;
        } else {
            var_ip = (u8) level;
        }
    }
    if (arg3 < 2) {
        if (var_ip == 0) {
            return 0;
        }
        var_ip = 0x1F;
    }
    if (arg3 >= 2) {
        if (var_ip == 0) {
            return 0;
        }
    }
    *(u8 *) ((u8 *) arg0 + 0xA) = var_ip;
    return 1;
}
