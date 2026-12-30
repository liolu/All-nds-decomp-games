#include "m2c.h"

extern s32 data_ov120_020ef160;
extern s32 data_ov120_020ef16c;
extern M2C_UNK data_ov120_020ef63c;

s32 FreeBattle_GetRankEntry(s32 arg0) {
    if (((u32) (M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) << 9) >> 0x1F) != 0) {
        return data_ov120_020ef160;
    }
    return (0xC * arg0) + data_ov120_020ef16c;
}
