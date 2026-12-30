/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x10];
    u32 *unk_10[5];
    u32 *unk_24[5];
    u8 unk_38[0x51 - 0x38];
    u8 unk_51;
    u8 unk_52[4];
    u8 unk_56;
} Tb;

s32 FX_ModS32(u16 a, s32 b);
extern u16 data_ov123_020e4650;
extern Tb *data_ov123_020e4654;

void WifiSetupListScreen_PositionRows(void) {
    s32 v;
    s32 n;
    s32 i;
    u32 *w;

    v = 0x36 - FX_ModS32(data_ov123_020e4650, 0x1C);
    n = data_ov123_020e4654->unk_51;
    if (n > 5) {
        n = 5;
    }
    for (i = 0; i < n; i++) {
        w  = data_ov123_020e4654->unk_10[i];
        *w = (*w & 0xFE00FF00) | (u8) (v - 2) | 0xB30000;
        w  = data_ov123_020e4654->unk_24[i];
        *w = (*w & 0xFE00FF00) | (u8) (v + 1) | 0xD20000;
        v += 0x1C;
    }
    data_ov123_020e4654->unk_56 = 1;
}
