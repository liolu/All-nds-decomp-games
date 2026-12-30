#include "m2c.h"

extern s32 data_ov120_020f41e0;
extern s32 data_ov120_020f41ec;
extern M2C_UNK data_ov120_020f46bc;

s32 FreeBattle_GetRankEntry(s32 arg0) {
    if (((u32) (M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) << 9) >> 0x1F) != 0) {
        return data_ov120_020f41e0;
    }
    return (0xC * arg0) + data_ov120_020f41ec;
}
