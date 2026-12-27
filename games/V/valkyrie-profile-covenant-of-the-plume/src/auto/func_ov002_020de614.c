/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s32 data_ov002_020f17fc[];

u16 func_ov002_020de614(u32 level, u32 index) {
    s32 factor = data_ov002_020f17fc[index];
    u16 result;

    if (level < 1) {
        result = 1;
    } else {
        result = (u8) (level - 1);
    }
    result *= factor;
    if (result > 0x96) {
        result = 0x96;
    }
    return result;
}
