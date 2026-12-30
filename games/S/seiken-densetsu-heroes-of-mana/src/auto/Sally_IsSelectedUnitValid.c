#include "m2c.h"

extern u8 data_ov112_020e7a60;
extern void *data_02038538;

s32 Sally_IsSelectedUnitValid(void) {
    u16 idx;
    s32 val;

    idx = *(u16 *) (&data_ov112_020e7a60 + 0x88);
    if (idx == 0xFFFF) {
        return 0;
    }
    val = *(s32 *) ((u8 *) *(void **) ((u8 *) data_02038538 + 0x24) + idx * 0x34);
    return ((u32) (val << 31) >> 31) != 0;
}
