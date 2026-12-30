#include "m2c.h"

extern s32 data_ov121_020f5bb4;
extern M2C_UNK data_ov121_020f5d40;
extern s32 data_ov121_020f65e8;

void Wireless_ClearRedrawFlags(s32 arg0) {
    if (!(arg0 & 1)) {
        data_ov121_020f65e8 &= ~1;
    }
    if (!(arg0 & 0x40)) {
        data_ov121_020f5bb4 &= ~0x10000;
    }
    if (arg0 & 0x400) {
        return;
    }
    M2C_FIELD(&data_ov121_020f5d40, s32 *, 0x2B8) = (s32) (M2C_FIELD(&data_ov121_020f5d40, s32 *, 0x2B8) & ~8);
}
