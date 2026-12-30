#include "m2c.h"

extern M2C_UNK data_ov123_020d967c;
s32 WifiSetupScore_GetTitleValue(s32 arg0) {
    s32 i;
    u8 *p = (u8 *) &data_ov123_020d967c;
    for (i = 0; i < 0x1E; i++) {
        if (arg0 == *(u16 *) (p + 0xA)) {
            return *(s32 *) ((u8 *) &data_ov123_020d967c + i * 0xC);
        }
        p += 0xC;
    }
    return 0;
}
