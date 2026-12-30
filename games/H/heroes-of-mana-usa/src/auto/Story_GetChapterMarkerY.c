#include "m2c.h"

extern M2C_UNK data_ov118_020e30e4;
extern M2C_UNK data_ov118_020e31c0;

s32 Story_GetChapterMarkerY(void) {
    return *(s32 *) ((u8 *) &data_ov118_020e30e4 +
                     (((u32) (M2C_FIELD(&data_ov118_020e31c0, s32 *, 0x14C) << 0xC) >> 0x18) * 8));
}
