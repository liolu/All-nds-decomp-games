#include "m2c.h"

s32 Sally_IsSelectedUnitValid();                          /* extern */
extern void *data_02038538;
extern M2C_UNK data_ov112_020e7a68;
extern M2C_UNK data_ov112_020e7afc;

s32 Sally_IsSkillRowMarked(s32 arg0) {
    if (Sally_IsSelectedUnitValid() == 0) {
        return 0;
    }
    if (((u32) (M2C_FIELD(((M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) * 0x34) + M2C_FIELD(data_02038538, s32 *, 0x24)),
                          s32 *, 8)
                << 0x1C) >>
         0x1C) == ((u32) * (s32 *) ((u8 *) &data_ov112_020e7afc + (arg0 * 4)) >> 0x10)) {
        return 1;
    }
    if (M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD58) == arg0) {
        return 1;
    }
    return 0;
}
