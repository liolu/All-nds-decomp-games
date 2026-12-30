#include "m2c.h"

extern s32 data_ov120_020ef164;
extern s32 data_ov120_020ef168;
extern M2C_UNK data_ov120_020ef63c;

s32 FreeBattle_GetRecord(s32 arg0) {
    if (((u32) (M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) << 9) >> 0x1F) != 0) {
        return data_ov120_020ef168;
    }
    return (0x14 * arg0) + data_ov120_020ef164;
}
